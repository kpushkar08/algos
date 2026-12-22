# K-Means Clustering

## 1. What is it? (In 2 lines)
Imagine you have a box of mixed fruits (no labels) and want to sort them into **K** separate baskets based on how similar they look. K-Means automatically finds **K** groups (clusters) by putting similar data points together around a central point called a **centroid**.

It is an **unsupervised** algorithm—meaning the data doesn't come with answers; the algorithm discovers the groups on its own.

---

## 2. How it works (Step-by-step)
1. **Pick K:** Decide how many clusters you want.
2. **Place initial centroids:** Pick **K** starting center points (usually chosen randomly or from existing data points).
3. **Assign points:** Measure the distance from every data point to every centroid. Put each point in the group of the **closest** centroid.
4. **Update centroids:** Calculate the average (mean) of all points in each group. That new average becomes the new centroid.
5. **Repeat:** Keep repeating steps 3 and 4 until the centroids stop moving (or points stop switching groups). That means the algorithm has **converged**.

---

## 3. The Formula (Simplified)

**Euclidean Distance** (straight-line distance between a point and a centroid):
$$d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2}$$
*(For 1D numbers, it's just the absolute difference: $|x - c|$.)*

**New Centroid (Mean):**
$$C_{new} = \frac{\text{Sum of all points in the cluster}}{\text{Number of points in the cluster}}$$

---

## 4. Worked Example (By Hand)
**Data points (1D):** `{2, 4, 10, 12}`  
**Goal:** Group them into **K = 2** clusters.  
**Initial Centroids:** $C_1 = 2$, $C_2 = 10$

### Iteration 1
| Point ($x$) | Distance to $C_1$ (2) | Distance to $C_2$ (10) | Assigned Cluster |
| :---: | :---: | :---: | :---: |
| 2 | $\|2 - 2\| = 0$ | $\|2 - 10\| = 8$ | **Cluster 1** |
| 4 | $\|4 - 2\| = 2$ | $\|4 - 10\| = 6$ | **Cluster 1** |
| 10 | $\|10 - 2\| = 8$ | $\|10 - 10\| = 0$ | **Cluster 2** |
| 12 | $\|12 - 2\| = 10$ | $\|12 - 10\| = 2$ | **Cluster 2** |

* **Cluster 1:** `{2, 4}` → New $C_1 = \frac{2 + 4}{2} = \mathbf{3}$
* **Cluster 2:** `{10, 12}` → New $C_2 = \frac{10 + 12}{2} = \mathbf{11}$

### Iteration 2 (Convergence Check)
Now reassign using $C_1 = 3$ and $C_2 = 11$:
* `2` → closer to 3 (**Cluster 1**)
* `4` → closer to 3 (**Cluster 1**)
* `10` → closer to 11 (**Cluster 2**)
* `12` → closer to 11 (**Cluster 2**)

No points switched groups! The centroids didn't change. **Done.**

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Very simple to understand, fast on large datasets, easy to implement.
* **Cons:** You have to choose **K** in advance; sensitive to outliers and bad starting centroids.
* **Real-World Uses:** Customer segmentation, grouping similar documents/news articles, image compression (reducing colors).
