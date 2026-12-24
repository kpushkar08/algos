# Min-Max Scaling

## 1. What is it? (In 2 lines)
Imagine you have heights in centimeters (`150` to `190`) and want to squash them onto a clean scale from `0` to `1`. Min-Max Scaling stretches or shrinks every value so the smallest becomes `0` and the largest becomes `1`.

It is a simple preprocessing step used when algorithms need all features on the exact same fixed range.

---

## 2. How it works (Step-by-step)
1. **Find the minimum ($x_{min}$):** Scan the dataset for the smallest number.
2. **Find the maximum ($x_{max}$):** Scan the dataset for the largest number.
3. **Subtract the minimum:** For each value $x$, compute $(x - x_{min})$.
4. **Divide by the range:** Divide that result by $(x_{max} - x_{min})$.
5. **Read the result:**
   * `0.0` means the value was the minimum.
   * `1.0` means the value was the maximum.
   * Everything else falls proportionally between `0` and `1`.

*(To scale to any custom range $[a, b]$ instead of $[0, 1]$, multiply by $(b - a)$ and add $a$.)*

---

## 3. The Formula (Simplified)

$$x_{scaled} = \frac{x - x_{min}}{x_{max} - x_{min}}$$

Where:
* **$x$** = the original value
* **$x_{min}$** = the smallest value in the dataset
* **$x_{max}$** = the largest value in the dataset

---

## 4. Worked Example (By Hand)
**Data:** `{10, 20, 30, 50}`

1. **Min & Max:**
   * $x_{min} = \mathbf{10}$
   * $x_{max} = \mathbf{50}$
   * Range = $50 - 10 = \mathbf{40}$

2. **Scaled values ($x_{scaled} = \frac{x - 10}{40}$):**

| $x$ | $x - x_{min}$ | Calculation | $x_{scaled}$ |
| :---: | :---: | :---: | :---: |
| 10 | 0 | $0 / 40$ | **0.00** |
| 20 | 10 | $10 / 40$ | **0.25** |
| 30 | 20 | $20 / 40$ | **0.50** |
| 50 | 40 | $40 / 40$ | **1.00** |

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Very simple formula; guarantees every value fits inside a fixed range like `[0, 1]`; preserves exact relative distances between points.
* **Cons:** Very sensitive to outliers (one huge number squashes all the normal values close to `0`); new unseen data might fall outside `[0, 1]`.
* **Real-World Uses:** Image pixel normalization (`0–255` → `0–1`), neural networks, and distance-based algorithms like KNN and K-Means when there are no extreme outliers.
