#include <stdio.h>

void minmax_scale(const double data[], double result[], int n, double *min_out, double *max_out) {
    double min_val = data[0];
    double max_val = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] < min_val) min_val = data[i];
        if (data[i] > max_val) max_val = data[i];
    }

    double range = max_val - min_val;
    for (int i = 0; i < n; i++) {
        result[i] = (range == 0.0) ? 0.0 : (data[i] - min_val) / range;
    }

    *min_out = min_val;
    *max_out = max_val;
}

int main(void) {
    double data[] = {10, 20, 30, 50};
    int n = sizeof(data) / sizeof(data[0]);
    double scaled[n];
    double min_val, max_val;

    minmax_scale(data, scaled, n, &min_val, &max_val);

    printf("Min = %.2f\n", min_val);
    printf("Max = %.2f\n\n", max_val);
    printf("%-8s %-8s\n", "Value", "Scaled");
    printf("----------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-8.2f %.2f\n", data[i], scaled[i]);
    }

    return 0;
}
