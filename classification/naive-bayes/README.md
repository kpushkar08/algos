# Naive Bayes

## 1. What is it? (In 2 lines)
Imagine guessing whether an email is **Spam** or **Not Spam** by checking the words inside it ("free", "winner", "meeting"). Naive Bayes uses probability to pick the **most likely class** based on past examples.

It is called **"naive"** because it assumes every feature (like each word or weather condition) is **independent** of the others—even if they are related in real life.

---

## 2. How it works (Step-by-step)
1. **Calculate Prior Probabilities:** Count how often each class appears in the training data (e.g., `P(Yes)` and `P(No)`).
2. **Calculate Likelihoods:** For each feature value in the new input, count how often it appears within each class.
3. **Multiply the Probabilities:** For every class, multiply its prior probability by all the feature likelihoods.
4. **Compare Scores:** You don't even need to divide by the denominator $P(X)$ because it is the same for every class.
5. **Pick the Winner:** Assign the class with the highest score.

---

## 3. The Formula (Simplified)

Bayes' Theorem:
$$P(\text{Class} \mid X) = \frac{P(X \mid \text{Class}) \cdot P(\text{Class})}{P(X)}$$

Since $P(X)$ is identical for every class, we just compare:
$$\text{Score}(\text{Class}) = P(\text{Class}) \times \prod_{i=1}^{n} P(x_i \mid \text{Class})$$

Where:
* **$P(\text{Class})$** = how common that class is overall (the **prior**)
* **$P(x_i \mid \text{Class})$** = how often feature $x_i$ appears given that class (the **likelihood**)

---

## 4. Worked Example (By Hand)
Decide whether to **Play Tennis (`Yes` or `No`)** based on **Outlook** and **Humidity**:

| Outlook | Humidity | Play |
| :---: | :---: | :---: |
| Sunny | High | No |
| Sunny | Normal | Yes |
| Overcast | High | Yes |
| Rain | Normal | Yes |
| Rain | High | No |
| Overcast | Normal | Yes |

**New Day:** `Outlook = Sunny`, `Humidity = High` → Play **Yes** or **No**?

1. **Priors (out of 6 days):**
   * $P(\text{Yes}) = \frac{4}{6} \approx \mathbf{0.67}$
   * $P(\text{No}) = \frac{2}{6} \approx \mathbf{0.33}$

2. **Likelihoods:**
   * Given **Yes** (4 days):
     * $P(\text{Sunny} \mid \text{Yes}) = \frac{1}{4} = \mathbf{0.25}$
     * $P(\text{High} \mid \text{Yes}) = \frac{1}{4} = \mathbf{0.25}$
   * Given **No** (2 days):
     * $P(\text{Sunny} \mid \text{No}) = \frac{1}{2} = \mathbf{0.50}$
     * $P(\text{High} \mid \text{No}) = \frac{2}{2} = \mathbf{1.00}$

3. **Compare Scores:**
   * $\text{Score}(\text{Yes}) = 0.667 \times 0.25 \times 0.25 = \mathbf{0.0417}$
   * $\text{Score}(\text{No}) = 0.333 \times 0.50 \times 1.00 = \mathbf{0.1667}$

**Result:** `0.1667 > 0.0417` → **Predict: No (Don't Play)!**

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Extremely fast to train and predict; works great with very little data; handles many features effortlessly.
* **Cons:** The independence assumption is rarely 100% true; if a feature value never appeared in training for a class, its probability becomes `0` (fixed using Laplace smoothing).
* **Real-World Uses:** Email spam filtering, sentiment analysis (positive/negative reviews), and news article categorization.
* 
