#include <stdio.h>
#include <math.h>

#define MAX_POINTS 50
#define UNVISITED -2
#define NOISE     -1

typedef struct {
    double x;
    double y;
    int cluster; /* UNVISITED, NOISE, or 0, 1, 2, ... */
} Point;

double euclidean_distance(Point a, Point b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

int region_query(const Point pts[], int n, int idx, double eps, int neighbors[]) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (euclidean_distance(pts[idx], pts[i]) <= eps) {
            neighbors[count++] = i;
        }
    }
    return count;
}

void expand_cluster(Point pts[], int n, int idx, int neighbors[], int neighbor_count,
                    int cluster_id, double eps, int min_pts) {
    pts[idx].cluster = cluster_id;

    int queue[MAX_POINTS];
    int front = 0, back = 0;
    for (int i = 0; i < neighbor_count; i++) {
        queue[back++] = neighbors[i];
    }

    while (front < back) {
        int current = queue[front++];

        if (pts[current].cluster == NOISE) {
            pts[current].cluster = cluster_id; /* Border point */
        }
        if (pts[current].cluster != UNVISITED) {
            continue;
        }

        pts[current].cluster = cluster_id;

        int next_neighbors[MAX_POINTS];
        int next_count = region_query(pts, n, current, eps, next_neighbors);

        if (next_count >= min_pts) {
            for (int i = 0; i < next_count; i++) {
                if (back < MAX_POINTS) {
                    queue[back++] = next_neighbors[i];
                }
            }
        }
    }
}

void dbscan(Point pts[], int n, double eps, int min_pts) {
    for (int i = 0; i < n; i++) {
        pts[i].cluster = UNVISITED;
    }

    int cluster_id = 0;
    int neighbors[MAX_POINTS];

    for (int i = 0; i < n; i++) {
        if (pts[i].cluster != UNVISITED) continue;

        int count = region_query(pts, n, i, eps, neighbors);
        if (count < min_pts) {
            pts[i].cluster = NOISE;
        } else {
            expand_cluster(pts, n, i, neighbors, count, cluster_id, eps, min_pts);
            cluster_id++;
        }
    }
}

int main(void) {
    /* 1D worked example placed on the x-axis (y = 0) */
    Point points[] = {
        {1, 0, UNVISITED},
        {2, 0, UNVISITED},
        {3, 0, UNVISITED},
        {10, 0, UNVISITED},
        {11, 0, UNVISITED},
        {25, 0, UNVISITED}
    };
    int n = sizeof(points) / sizeof(points[0]);

    double eps = 1.5;
    int min_pts = 2;

    dbscan(points, n, eps, min_pts);

    printf("DBSCAN Results (eps = %.1f, MinPts = %d):\n", eps, min_pts);
    printf("%-10s %-10s\n", "Point", "Cluster");
    printf("--------------------\n");
    for (int i = 0; i < n; i++) {
        if (points[i].cluster == NOISE) {
            printf("%-10.0f Noise\n", points[i].x);
        } else {
            printf("%-10.0f Cluster %d\n", points[i].x, points[i].cluster + 1);
        }
    }

    return 0;
}
