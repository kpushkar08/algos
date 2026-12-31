# Logistic Regression

## 1. What is it? (In 2 lines)
Despite the name, Logistic Regression is a **classification** algorithm, not a regression one. It takes a linear score (like $wx + b$) and squashes it through an S-shaped curve called the **sigmoid function** to output a **probability between `0` and `1`**.

If the probability is `0.5` or higher, it predicts **Class 1** (Yes); otherwise, it predicts **Class 0** (No).

---

## 2. How it works (Step-by-step)
1. **Compute the linear score ($z$):** Multiply each input feature by its weight and add a bias: $z = wx + b$.
2. **Apply the Sigmoid function:** Squash $z$ into a probability $\hat{y}$ between `0` and `1`.
3. **Measure the error:** Compare the predicted probability $\hat{y}$ against the actual label $y$ (`0` or `1`).
4. **Update weights (Gradient Descent):** Nudge the weight $w$ and bias $b$ slightly to reduce the error. Repeat for many iterations (epochs).
5. **Classify:** For a new input, compute $\hat{y}$. If $\hat{y} \ge 0.5$, predict **1**; otherwise predict **0**.

---

## 3. The Formula (Simplified)

**Linear combination:**
$$z = w \cdot x + b$$

**Sigmoid Function:**
$$\sigma(z) = \frac{1}{1 + e^{-z}}$$

**Weight update (Gradient Descent):**
$$w = w - \alpha \cdot (\hat{y} - y) \cdot x, \qquad b = b - \alpha \cdot (\hat{y} - y)$$

Where:
* **$\hat{y}$** = predicted probability (`0` to `1`)
* **$y$** = actual class label (`0` or `1`)
* **$\alpha$** = learning rate (how big each update step is)

---

## 4. Worked Example (By Hand)
Predict **Pass (`1`) or Fail (`0`)** from **Hours Studied ($x$)**.  
Suppose after training, our learned parameters are **$w = 1.0$** and **$b = -3.0$**.

Test a new student who studied **$x = 4$** hours:

1. **Compute $z$:**
   $$z = (1.0 \times 4) + (-3.0) = \mathbf{1.0}$$

2. **Apply Sigmoid:**
   $$\hat{y} = \frac{1}{1 + e^{-1.0}} = \frac{1}{1 + 0.3679} = \frac{1}{1.3679} \approx \mathbf{0.731}$$

3. **Decision (threshold = `0.5`):**
   * `0.731 >= 0.5` → **Predict: Class 1 (Pass!)**

*(If the student studied `x = 2` hours: $z = -1.0 \rightarrow \hat{y} \approx 0.269 < 0.5 \rightarrow$ **Class 0 (Fail)**.)*

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Outputs well-calibrated probabilities (not just hard labels); very fast to train and predict; easy to interpret how each feature pushes the odds up or down.
* **Cons:** Can only separate classes with a straight line (linear decision boundary); struggles with complex non-linear patterns without feature engineering.
* **Real-World Uses:** Predicting whether a customer will churn, email spam detection, medical diagnosis (disease present vs. absent), and credit default scoring.
