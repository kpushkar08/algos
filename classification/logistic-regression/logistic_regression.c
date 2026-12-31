#include <stdio.h>
#include <math.h>

double sigmoid(double z) {
    return 1.0 / (1.0 + exp(-z));
}

void train_logistic_regression(const double x[], const int y[], int n,
                               double *w, double *b, double lr, int epochs) {
    for (int epoch = 0; epoch < epochs; epoch++) {
        double dw = 0.0;
        double db = 0.0;

        for (int i = 0; i < n; i++) {
            double z = (*w) * x[i] + (*b);
            double y_hat = sigmoid(z);
            double error = y_hat - y[i];

            dw += error * x[i];
            db += error;
        }

        *w -= lr * (dw / n);
        *b -= lr * (db / n);
    }
}

int main(void) {
    /* Hours studied vs. Pass (1) / Fail (0) */
    double x[] = {1.0, 2.0, 2.5, 3.5, 4.0, 5.0};
    int y[]    = {0,   0,   0,   1,   1,   1};
    int n = sizeof(x) / sizeof(x[0]);

    double w = 0.0, b = 0.0;
    double learning_rate = 0.5;
    int epochs = 1000;

    train_logistic_regression(x, y, n, &w, &b, learning_rate, epochs);

    printf("Trained parameters: w = %.4f, b = %.4f\n\n", w, b);

    double test_hours[] = {2.0, 3.0, 4.0};
    int num_tests = sizeof(test_hours) / sizeof(test_hours[0]);

    printf("%-8s %-14s %-10s\n", "Hours", "Probability", "Prediction");
    printf("-----------------------------------\n");
    for (int i = 0; i < num_tests; i++) {
        double prob = sigmoid(w * test_hours[i] + b);
        int pred = (prob >= 0.5) ? 1 : 0;
        printf("%-8.1f %-14.4f %s\n", test_hours[i], prob, pred ? "Pass (1)" : "Fail (0)");
    }

    return 0;
}
