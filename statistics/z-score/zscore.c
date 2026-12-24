#include <stdio.h>
#include <math.h>

void zscore_normalize(const double data[], double result[], int n, double *mean_out, double *std_out) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += data[i];
    }
    double mean = sum / n;

    double sq_diff_sum = 0.0;
    for (int i = 0; i < n; i++) {
        double diff = data[i] - mean;
        sq_diff_sum += diff * diff;
    }
    double std_dev = sqrt(sq_diff_sum / n);

    for (int i = 0; i < n; i++) {
        result[i] = (std_dev == 0.0) ? 0.0 : (data[i] - mean) / std_dev;
    }

    *mean_out = mean;
    *std_out = std_dev;
}

int main(void) {
    double data[] = {2, 4, 4, 4, 5, 5, 7, 9};
    int n = sizeof(data) / sizeof(data[0]);
    double z_scores[n];
    double mean, std_dev;

    zscore_normalize(data, z_scores, n, &mean, &std_dev);

    printf("Mean     = %.2f\n", mean);
    printf("Std Dev  = %.2f\n\n", std_dev);
    printf("%-8s %-8s\n", "Value", "Z-Score");
    printf("----------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-8.2f %+.2f\n", data[i], z_scores[i]);
    }

    return 0;
}
