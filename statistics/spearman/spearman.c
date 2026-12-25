#include <stdio.h>

/* Computes average ranks for tied values (1-based) */
void compute_ranks(const double data[], double ranks[], int n) {
    for (int i = 0; i < n; i++) {
        int less = 0;
        int equal = 0;

        for (int j = 0; j < n; j++) {
            if (data[j] < data[i]) less++;
            else if (data[j] == data[i]) equal++;
        }

        /* Average rank of tied items */
        ranks[i] = (less + 1) + (equal - 1) / 2.0;
    }
}

double spearman_correlation(const double x[], const double y[], int n) {
    double rank_x[n], rank_y[n];
    compute_ranks(x, rank_x, n);
    compute_ranks(y, rank_y, n);

    double sum_d2 = 0.0;
    printf("%-6s %-6s %-8s %-8s %-6s %-6s\n", "X", "Y", "RankX", "RankY", "d", "d^2");
    printf("---------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        double d = rank_x[i] - rank_y[i];
        double d2 = d * d;
        sum_d2 += d2;
        printf("%-6.1f %-6.1f %-8.1f %-8.1f %+-6.1f %-6.1f\n",
               x[i], y[i], rank_x[i], rank_y[i], d, d2);
    }

    printf("\nSum of d^2 = %.2f\n", sum_d2);
    return 1.0 - (6.0 * sum_d2) / (n * (n * n - 1));
}

int main(void) {
    double x[] = {10, 20, 30, 40, 50};
    double y[] = {2, 4, 3, 5, 6};
    int n = sizeof(x) / sizeof(x[0]);

    double rho = spearman_correlation(x, y, n);
    printf("Spearman's rho = %.4f\n", rho);

    return 0;
}
