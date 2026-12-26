# Simple Linear Regression

## 1. What is it? (In 2 lines)
Imagine plotting students' study hours against their exam scores and drawing the **single straight line** that passes as close as possible to all the dots. Simple Linear Regression finds that best-fitting line so you can **predict a number** ($y$) from one input ($x$).

It is a **supervised** algorithm used when the output you want to predict is a continuous value (like price, score, or temperature).

---

## 2. How it works (Step-by-step)
1. **Find the means:** Compute the average of all inputs ($\bar{x}$) and all outputs ($\bar{y}$).
2. **Calculate the slope ($m$):** Measure how strongly $y$ changes whenever $x$ increases by `1`.
3. **Calculate the intercept ($c$):** Find where the line crosses the y-axis when $x = 0$.
4. **Build the line equation:** Put $m$ and $c$ into $y = mx + c$.
5. **Make predictions:** Plug any new $x$ value into the equation to predict $y$.

---

## 3. The Formula (Simplified)

The straight line equation:
$$y = mx + c$$

Where:
* **$m$ (slope):**
  $$m = \frac{\sum (x_i - \bar{x})(y_i - \bar{y})}{\sum (x_i - \bar{x})^2}$$
* **$c$ (y-intercept):**
  $$c = \bar{y} - m\bar{x}$$

---

## 4. Worked Example (By Hand)
Predict **Exam Score ($y$)** from **Hours Studied ($x$)**:

| $x$ | $y$ | $x - \bar{x}$ | $y - \bar{y}$ | $(x - \bar{x})(y - \bar{y})$ | $(x - \bar{x})^2$ |
| :---: | :---: | :---: | :---: | :---: | :---: |
| 1 | 2 | -2 | -4 | 8 | 4 |
| 2 | 4 | -1 | -2 | 2 | 1 |
| 3 | 5 | 0 | -1 | 0 | 0 |
| 4 | 8 | 1 | 2 | 2 | 1 |
| 5 | 11 | 2 | 5 | 10 | 4 |

1. **Means:**
   * $\bar{x} = \frac{1 + 2 + 3 + 4 + 5}{5} = \mathbf{3}$
   * $\bar{y} = \frac{2 + 4 + 5 + 8 + 11}{5} = \mathbf{6}$

2. **Slope ($m$):**
   $$m = \frac{8 + 2 + 0 + 2 + 10}{4 + 1 + 0 + 1 + 4} = \frac{22}{10} = \mathbf{2.2}$$

3. **Intercept ($c$):**
   $$c = 6 - (2.2 \times 3) = 6 - 6.6 = \mathbf{-0.6}$$

4. **Best-Fit Line:**
   $$y = 2.2x - 0.6$$

5. **Prediction:** If a student studies for **$x = 6$** hours:
   $$y = 2.2(6) - 0.6 = 13.2 - 0.6 = \mathbf{12.6}$$

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Extremely easy to interpret; very fast to compute; great baseline model for regression problems.
* **Cons:** Only captures straight-line relationships; sensitive to outliers (one extreme point can tilt the entire line).
* **Real-World Uses:** Predicting house prices from square footage, forecasting sales from ad spend, and estimating travel time from distance.
