#include <stdio.h>

void fit_linear_regression(const double x[], const double y[], int n, double *m_out, double *c_out) {
    double sum_x = 0.0, sum_y = 0.0;
    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
    }

    double mean_x = sum_x / n;
    double mean_y = sum_y / n;

    double numerator = 0.0;
    double denominator = 0.0;
    for (int i = 0; i < n; i++) {
        double dx = x[i] - mean_x;
        double dy = y[i] - mean_y;
        numerator += dx * dy;
        denominator += dx * dx;
    }

    double m = (denominator == 0.0) ? 0.0 : (numerator / denominator);
    double c = mean_y - m * mean_x;

    *m_out = m;
    *c_out = c;
}

double predict(double x, double m, double c) {
    return m * x + c;
}


