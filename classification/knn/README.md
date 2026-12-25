# K-Nearest Neighbors (KNN)

## 1. What is it? (In 2 lines)
Think of moving into a new neighborhood and guessing which sports team people root for by asking the **K** closest houses. KNN labels a new data point based on the **majority vote** of its **K** closest labeled neighbors.

It is a **lazy, supervised** algorithm—it doesn't build a complex model during training; it just stores the data and measures distances when a new point arrives.

---

## 2. How it works (Step-by-step)
1. **Pick K:** Choose how many neighbors to look at (usually an odd number like `3` or `5` to avoid ties).
2. **Calculate distances:** Measure the distance from the new, unlabeled point to every existing point in the dataset.
3. **Sort and select:** Sort all distances from smallest to largest and pick the top **K** closest points.
4. **Take a majority vote:** Count the class labels among those **K** neighbors.
5. **Assign the label:** Give the new point the label that appears most often.

---

## 3. The Formula (Simplified)

**Euclidean Distance** (straight-line distance between two 2D points):
$$d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2}$$

Where:
* **$(x_1, y_1)$** = coordinates of the new point
* **$(x_2, y_2)$** = coordinates of a known data point

---

## 4. Worked Example (By Hand)
Suppose we classify fruits by **(Weight, Sweetness)** using **K = 3**:

| Point | Weight ($x$) | Sweetness ($y$) | Label |
| :---: | :---: | :---: | :---: |
| A | 2 | 3 | Apple |
| B | 3 | 4 | Apple |
| C | 6 | 7 | Orange |
| D | 7 | 6 | Orange |

**New Point ($P$):** `(3, 3)` → Is it an **Apple** or an **Orange**?

1. **Compute distance from $P(3, 3)$ to every point:**
   * To **A(2, 3)**: $\sqrt{(2-3)^2 + (3-3)^2} = \sqrt{1 + 0} = \mathbf{1.00}$ *(Apple)*
   * To **B(3, 4)**: $\sqrt{(3-3)^2 + (4-3)^2} = \sqrt{0 + 1} = \mathbf{1.00}$ *(Apple)*
   * To **C(6, 7)**: $\sqrt{(6-3)^2 + (7-3)^2} = \sqrt{9 + 16} = \sqrt{25} = \mathbf{5.00}$ *(Orange)*
   * To **D(7, 6)**: $\sqrt{(7-3)^2 + (6-3)^2} = \sqrt{16 + 9} = \sqrt{25} = \mathbf{5.00}$ *(Orange)*

2. **Pick the K = 3 closest neighbors:**
   * A (`1.00`) → **Apple**
   * B (`1.00`) → **Apple**
   * C (`5.00`) → **Orange**

3. **Majority Vote:** 2 Apples vs. 1 Orange → **Result: Apple!**

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Super easy to understand and implement; no training phase; naturally handles multi-class problems.
* **Cons:** Slow on very large datasets (must calculate distance to every point at prediction time); very sensitive to unscaled features (always normalize with Z-Score or Min-Max first!).
* **Real-World Uses:** Simple recommendation systems, handwritten digit recognition, and anomaly/fraud detection.
