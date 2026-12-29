#include <stdio.h>
#include <math.h>
#include <float.h>

#define MAX_POINTS 20

typedef struct {
    double points[MAX_POINTS];
    int size;
    int active;
} Cluster;

/* Single linkage distance between two 1D clusters */
double single_linkage(const Cluster *a, const Cluster *b) {
    double min_dist = DBL_MAX;
    for (int i = 0; i < a->size; i++) {
        for (int j = 0; j < b->size; j++) {
            double d = fabs(a->points[i] - b->points[j]);
            if (d < min_dist) {
                min_dist = d;
            }
        }
    }
    return min_dist;
}

void print_cluster(const Cluster *c) {
    printf("{");
    for (int i = 0; i < c->size; i++) {
        printf("%.0f%s", c->points[i], (i < c->size - 1) ? ", " : "");
    }
    printf("}");
}

int main(void) {
    double data[] = {1, 2, 5, 10};
    int n = sizeof(data) / sizeof(data[0]);

    Cluster clusters[MAX_POINTS];
    for (int i = 0; i < n; i++) {
        clusters[i].points[0] = data[i];
        clusters[i].size = 1;
        clusters[i].active = 1;
    }

    int active_count = n;
    int step = 1;

    while (active_count > 1) {
        double best_dist = DBL_MAX;
        int merge_a = -1, merge_b = -1;

        for (int i = 0; i < n; i++) {
            if (!clusters[i].active) continue;
            for (int j = i + 1; j < n; j++) {
                if (!clusters[j].active) continue;
                double d = single_linkage(&clusters[i], &clusters[j]);
                if (d < best_dist) {
                    best_dist = d;
                    merge_a = i;
                    merge_b = j;
                }
            }
        }

        printf("Step %d: Merge ", step++);
        print_cluster(&clusters[merge_a]);
        printf(" and ");
        print_cluster(&clusters[merge_b]);
        printf(" (distance = %.1f) -> ", best_dist);

        /* Merge cluster b into cluster a */
        for (int k = 0; k < clusters[merge_b].size; k++) {
            clusters[merge_a].points[clusters[merge_a].size++] = clusters[merge_b].points[k];
        }
        clusters[merge_b].active = 0;
        active_count--;

        print_cluster(&clusters[merge_a]);
        printf("\n");
    }

    return 0;
}
