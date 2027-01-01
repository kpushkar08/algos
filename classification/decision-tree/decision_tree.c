#include <stdio.h>
#include <math.h>

/* Feature encodings:
 * Outlook: 0 = Sunny, 1 = Rain
 * Windy:   0 = No,    1 = Yes
 * Play:    0 = No,    1 = Yes
 */
typedef struct {
    int outlook;
    int windy;
    int play;
} Sample;

double entropy(int yes, int no) {
    int total = yes + no;
    if (total == 0) return 0.0;

    double h = 0.0;
    if (yes > 0) {
        double p = (double)yes / total;
        h -= p * log2(p);
    }
    if (no > 0) {
        double p = (double)no / total;
        h -= p * log2(p);
    }
    return h;
}

double information_gain(const Sample data[], int n, int feature_idx, double base_entropy) {
    int yes_0 = 0, no_0 = 0;
    int yes_1 = 0, no_1 = 0;

    for (int i = 0; i < n; i++) {
        int val = (feature_idx == 0) ? data[i].outlook : data[i].windy;
        if (val == 0) {
            if (data[i].play == 1) yes_0++;
            else no_0++;
        } else {
            if (data[i].play == 1) yes_1++;
            else no_1++;
        }
    }

    int count_0 = yes_0 + no_0;
    int count_1 = yes_1 + no_1;

    double weighted_entropy =
        ((double)count_0 / n) * entropy(yes_0, no_0) +
        ((double)count_1 / n) * entropy(yes_1, no_1);

    return base_entropy - weighted_entropy;
}

int main(void) {
    Sample dataset[] = {
        {0, 0, 1}, /* Sunny, No  -> Yes */
        {0, 0, 1}, /* Sunny, No  -> Yes */
        {1, 1, 0}, /* Rain,  Yes -> No  */
        {1, 0, 1}  /* Rain,  No  -> Yes */
    };
    int n = sizeof(dataset) / sizeof(dataset[0]);

    int total_yes = 0, total_no = 0;
    for (int i = 0; i < n; i++) {
        if (dataset[i].play == 1) total_yes++;
        else total_no++;
    }

    double base_h = entropy(total_yes, total_no);
    printf("Base Entropy H(S) = %.4f\n\n", base_h);

    double ig_outlook = information_gain(dataset, n, 0, base_h);
    double ig_windy   = information_gain(dataset, n, 1, base_h);

    printf("Information Gain (Outlook) = %.4f\n", ig_outlook);
    printf("Information Gain (Windy)   = %.4f\n\n", ig_windy);

    if (ig_windy >= ig_outlook) {
        printf("Best Root Node: Windy\n");
    } else {
        printf("Best Root Node: Outlook\n");
    }

    return 0;
}
