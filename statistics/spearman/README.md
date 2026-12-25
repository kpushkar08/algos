# Spearman's Rank Correlation

## 1. What is it? (In 2 lines)
Instead of checking whether two numbers increase in a straight line (like Pearson's), Spearman's converts both lists into **rankings** (1st, 2nd, 3rd…) and checks if they go up and down in the **same order**.

It measures a **monotonic relationship**—meaning as one goes up, the other consistently tends to go up (or consistently goes down), even if the curve isn't a straight line.

---

## 2. How it works (Step-by-step)
1. **Rank list X:** Assign ranks from smallest (`1`) to largest (`n`). *(If values tie, give them the average of their tied positions.)*
2. **Rank list Y:** Do the same for the second list.
3. **Find the difference ($d$):** For each pair, subtract the ranks: $d = \text{Rank}(X) - \text{Rank}(Y)$.
4. **Square the differences:** Compute $d^2$ for each pair and add them all up ($\sum d^2$).
5. **Plug into the formula:** Compute $\rho$ (rho), which will always be between **-1** and **+1**:
   * **`+1.0`** = Perfect same order (as X goes up, Y always goes up)
   * **`0.0`** = No order relationship at all
   * **`-1.0`** = Perfect opposite order (as X goes up, Y always goes down)

---

## 3. The Formula (Simplified)

When there are **no tied ranks**:
$$\rho = 1 - \frac{6 \sum d^2}{n(n^2 - 1)}$$

Where:
* **$\rho$ (rho)** = Spearman's rank correlation coefficient
* **$d$** = difference between the two ranks for each pair
* **$n$** = total number of data pairs

*(If there are tied ranks, simply run Pearson's Correlation on the ranked values instead.)*

---

## 4. Worked Example (By Hand)
Compare 5 students' scores in **Math ($X$)** and **Science ($Y$)**:

| Student | Math ($X$) | Science ($Y$) | Rank($X$) | Rank($Y$) | $d$ | $d^2$ |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| A | 56 | 66 | 1 | 2 | -1 | 1 |
| B | 75 | 70 | 4 | 3 | +1 | 1 |
| C | 45 | 40 | 2* | 1 | — | — |

Let's use a super clean dataset with **no ties**:
* **X:** `{10, 20, 30, 40, 50}`
* **Y:** `{2, 4, 3, 5, 6}`

| Pair | $X$ | $Y$ | Rank($X$) | Rank($Y$) | $d = R_X - R_Y$ | $d^2$ |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| 1 | 10 | 2 | 1 | 1 | 0 | 0 |
| 2 | 20 | 4 | 2 | 3 | -1 | 1 |
| 3 | 30 | 3 | 3 | 2 | +1 | 1 |
| 4 | 40 | 5 | 4 | 4 | 0 | 0 |
| 5 | 50 | 6 | 5 | 5 | 0 | 0 |

* **Sum of $d^2$:** $\sum d^2 = 0 + 1 + 1 + 0 + 0 = \mathbf{2}$
* **$n$:** $\mathbf{5}$

$$\rho = 1 - \frac{6 \times 2}{5(5^2 - 1)} = 1 - \frac{12}{5 \times 24} = 1 - \frac{12}{120} = 1 - 0.1 = \mathbf{0.90}$$

**Result:** $\rho = \mathbf{+0.90}$ → Very strong positive monotonic relationship!

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Works on curved (non-linear) relationships; very resistant to outliers because only ranks matter; works with ordinal data (like ratings or rankings).
* **Cons:** Loses information about the exact gap between numbers; the shortcut formula breaks slightly if there are many tied values.
* **Real-World Uses:** Comparing judges' rankings in a competition, correlating survey ratings (1–5 stars), and checking feature importance in datasets with heavy outliers.
