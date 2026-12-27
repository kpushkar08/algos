#include <stdio.h>

/* Feature encodings:
 * Outlook:  0 = Sunny, 1 = Overcast, 2 = Rain
 * Humidity: 0 = High,  1 = Normal
 * Play:     0 = No,    1 = Yes
 */
typedef struct {
    int outlook;
    int humidity;
    int play;
} Sample;

int naive_bayes_predict(const Sample data[], int n, int q_outlook, int q_humidity) {
    int class_count[2] = {0, 0};
    int outlook_count[2] = {0, 0};
    int humidity_count[2] = {0, 0};

    for (int i = 0; i < n; i++) {
        int c = data[i].play;
        class_count[c]++;
        if (data[i].outlook == q_outlook)   outlook_count[c]++;
        if (data[i].humidity == q_humidity) humidity_count[c]++;
    }

    double score[2];
    for (int c = 0; c < 2; c++) {
        double prior = (double)class_count[c] / n;
        double p_outlook = (double)outlook_count[c] / class_count[c];
        double p_humidity = (double)humidity_count[c] / class_count[c];

        score[c] = prior * p_outlook * p_humidity;
        printf("Class '%s': prior=%.4f, P(outlook)=%.4f, P(humidity)=%.4f -> Score=%.4f\n",
               c == 1 ? "Yes" : "No", prior, p_outlook, p_humidity, score[c]);
    }

    return (score[1] >= score[0]) ? 1 : 0;
}

int main(void) {
    Sample dataset[] = {
        {0, 0, 0}, /* Sunny,    High   -> No  */
        {0, 1, 1}, /* Sunny,    Normal -> Yes */
        {1, 0, 1}, /* Overcast, High   -> Yes */
        {2, 1, 1}, /* Rain,     Normal -> Yes */
        {2, 0, 0}, /* Rain,     High   -> No  */
        {1, 1, 1}  /* Overcast, Normal -> Yes */
    };
    int n = sizeof(dataset) / sizeof(dataset[0]);

    /* Query: Sunny (0), High (0) */
    int q_outlook = 0;
    int q_humidity = 0;

    int prediction = naive_bayes_predict(dataset, n, q_outlook, q_humidity);
    printf("\nPrediction for (Sunny, High): Play = %s\n", prediction == 1 ? "Yes" : "No");

    return 0;
}
