/* Apriori on a tiny dataset. Each item is one bit of a number. */
#include <stdio.h>

#define ITEMS 3
#define BASKETS 5
#define MIN_COUNT 2

const char *name[ITEMS] = {"Bread", "Milk", "Butter"};
const int basket[BASKETS] = {3, 5, 7, 2, 3};

int count(int set) {
    int c = 0;
    for (int i = 0; i < BASKETS; i++)
        if ((basket[i] & set) == set)
            c++;
    return c;
}

int size(int set) {
    int n = 0;
    for (int i = 0; i < ITEMS; i++)
        n += (set >> i) & 1;
    return n;
}

int main(void) {
    int frequent[1 << ITEMS] = {0};

    for (int k = 1; k <= ITEMS; k++) {
        for (int set = 1; set < (1 << ITEMS); set++) {
            if (size(set) != k)
                continue;

            /* prune: every smaller subset must be frequent */
            int ok = 1;
            for (int i = 0; i < ITEMS; i++)
                if (k > 1 && (set & (1 << i)) && !frequent[set & ~(1 << i)])
                    ok = 0;

            if (ok && count(set) >= MIN_COUNT) {
                frequent[set] = 1;
                for (int i = 0; i < ITEMS; i++)
                    if (set & (1 << i))
                        printf("%s ", name[i]);
                printf("(count %d)\n", count(set));
            }
        }
    }

    printf("\nRules:\n");
    for (int a = 0; a < ITEMS; a++) {
        for (int b = 0; b < ITEMS; b++) {
            int A = 1 << a, B = 1 << b;
            if (a == b || !frequent[A | B])
                continue;
            double conf = (double)count(A | B) / count(A);
            double lift = conf / ((double)count(B) / BASKETS);
            printf("%s -> %s: confidence %.2f, lift %.2f\n",
                   name[a], name[b], conf, lift);
        }
    }
    return 0;
}
