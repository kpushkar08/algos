/* K-Means on 1D data, written from scratch. */
#include <math.h>
#include <stdio.h>

#define N 4
#define K 2

int main(void) {
    double data[N] = {2, 4, 10, 12};
    double centre[K] = {2, 4};
    int group[N];
    int changed = 1;

    while (changed) {
        /* Step 1: assign each point to its nearest centre */
        for (int i = 0; i < N; i++) {
            group[i] = 0;
            for (int k = 1; k < K; k++) {
                if (fabs(data[i] - centre[k]) < fabs(data[i] - centre[group[i]]))
                    group[i] = k;
            }
        }

        /* Step 2: move each centre to the average of its group */
        changed = 0;
        for (int k = 0; k < K; k++) {
            double sum = 0;
            int count = 0;
            for (int i = 0; i < N; i++) {
                if (group[i] == k) {
                    sum += data[i];
                    count++;
                }
            }
            if (count > 0 && sum / count != centre[k]) {
                centre[k] = sum / count;
                changed = 1;
            }
        }
    }

    for (int k = 0; k < K; k++) {
        printf("Cluster %d (centre %.2f):", k + 1, centre[k]);
        for (int i = 0; i < N; i++)
            if (group[i] == k)
                printf(" %.0f", data[i]);
        printf("\n");
    }
    return 0;
}
