#include <stdio.h>
#include <math.h>
#include <stdlib.h>

typedef struct {
    double x;
    double y;
    int label; /* 0 = Apple, 1 = Orange */
} Point;

typedef struct {
    double distance;
    int label;
} Neighbor;

double euclidean_distance(Point a, Point b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

int compare_neighbors(const void *a, const void *b) {
    double d1 = ((const Neighbor *)a)->distance;
    double d2 = ((const Neighbor *)b)->distance;
    if (d1 < d2) return -1;
    if (d1 > d2) return 1;
    return 0;
}

int knn_predict(const Point data[], int n, Point query, int k) {
    Neighbor neighbors[n];

    for (int i = 0; i < n; i++) {
        neighbors[i].distance = euclidean_distance(data[i], query);
        neighbors[i].label = data[i].label;
    }

    qsort(neighbors, n, sizeof(Neighbor), compare_neighbors);

    int votes[2] = {0, 0};
    printf("Top %d nearest neighbors:\n", k);
    for (int i = 0; i < k; i++) {
        votes[neighbors[i].label]++;
        printf("  #%d: distance = %.2f -> %s\n",
               i + 1,
               neighbors[i].distance,
               neighbors[i].label == 0 ? "Apple" : "Orange");
    }

    return (votes[0] >= votes[1]) ? 0 : 1;
}

int main(void) {
    Point dataset[] = {
        {2.0, 3.0, 0}, /* Apple */
        {3.0, 4.0, 0}, /* Apple */
        {6.0, 7.0, 1}, /* Orange */
        {7.0, 6.0, 1}  /* Orange */
    };
    int n = sizeof(dataset) / sizeof(dataset[0]);

    Point query = {3.0, 3.0, -1};
    int k = 3;

    int prediction = knn_predict(dataset, n, query, k);
    printf("\nPredicted class for (%.1f, %.1f): %s\n",
           query.x, query.y, prediction == 0 ? "Apple" : "Orange");

    return 0;
}
