# Z-Score Normalization

## 1. What is it? (In 2 lines)
Imagine comparing a student's score of 85 in Math (where the average is 70) to an 85 in English (where the average is 82). Z-Score Normalization converts every number to show **how many standard deviations it sits above or below the average**.

It is used in preprocessing so that features with big numbers (like salary) don't overpower features with small numbers (like age).

---

## 2. How it works (Step-by-step)
1. **Find the mean ($\mu$):** Add up all the numbers and divide by how many there are.
2. **Find the standard deviation ($\sigma$):** Measure how spread out the numbers are from the mean.
3. **Subtract the mean:** For each value $x$, compute $(x - \mu)$.
4. **Divide by $\sigma$:** Divide that difference by the standard deviation.
5. **Read the result:**
   * `z = 0` means the value is exactly at the average.
   * `z > 0` means it is above average.
   * `z < 0` means it is below average.

---

## 3. The Formula (Simplified)

$$z = \frac{x - \mu}{\sigma}$$

Where:
* **$x$** = the original value
* **$\mu$** = the mean (average) of the dataset
* **$\sigma$** = the standard deviation (spread) of the dataset

For a dataset of $n$ values:
$$\mu = \frac{1}{n}\sum x_i, \qquad \sigma = \sqrt{\frac{1}{n}\sum (x_i - \mu)^2}$$

---

## 4. Worked Example (By Hand)
**Data:** `{2, 4, 4, 4, 5, 5, 7, 9}` ($n = 8$)

1. **Mean ($\mu$):**
   $$\mu = \frac{2 + 4 + 4 + 4 + 5 + 5 + 7 + 9}{8} = \frac{40}{8} = \mathbf{5}$$

2. **Standard Deviation ($\sigma$):**
   Squared differences from $\mu = 5$:
   * $(2-5)^2 = 9$
   * $(4-5)^2 = 1$ (three times → $3$)
   * $(5-5)^2 = 0$ (two times → $0$)
   * $(7-5)^2 = 4$
   * $(9-5)^2 = 16$

   $$\sigma = \sqrt{\frac{9 + 1 + 1 + 1 + 0 + 0 + 4 + 16}{8}} = \sqrt{\frac{32}{8}} = \sqrt{4} = \mathbf{2}$$

3. **Z-Scores ($z = \frac{x - 5}{2}$):**

| $x$ | $x - \mu$ | $z$ |
| :---: | :---: | :---: |
| 2 | -3 | **-1.5** |
| 4 | -1 | **-0.5** |
| 5 | 0 | **0.0** |
| 7 | +2 | **+1.0** |
| 9 | +4 | **+2.0** |

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Handles outliers better than Min-Max Scaling; keeps the original shape of the data distribution; makes the new mean `0` and standard deviation `1`.
* **Cons:** Assumes the data is roughly bell-shaped for best interpretation; doesn't bound values to a fixed range like `[0, 1]`.
* **Real-World Uses:** Preparing features for KNN, K-Means, and SVM; detecting outliers (anything beyond $|z| > 3$); comparing scores across different exams or scales.
* 
