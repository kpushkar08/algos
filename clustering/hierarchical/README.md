# Hierarchical Clustering (Agglomerative)

## 1. What is it? (In 2 lines)
Imagine every data point starts in its own tiny group, and you repeatedly **merge the two closest groups** until everything is combined into one big family tree (called a **dendrogram**). Unlike K-Means, you don't have to pick the number of clusters in advance.

This bottom-up version is called **Agglomerative Clustering**—it is an **unsupervised** algorithm.

---

## 2. How it works (Step-by-step)
1. **Start small:** Treat every single data point as its own separate cluster.
2. **Compute distances:** Calculate the distance between every pair of clusters.
3. **Merge the closest pair:** Find the two clusters with the smallest distance and combine them into one cluster.
4. **Update distances:** Recalculate the distance from the newly merged cluster to all remaining clusters.
   * **Single Linkage:** Distance between the two **closest** points across clusters.
   * **Complete Linkage:** Distance between the two **farthest** points across clusters.
   * **Average Linkage:** Average distance between all pairs of points across clusters.
5. **Repeat:** Keep merging until only **1 cluster** remains (or stop early when you reach your desired number of clusters).

---

## 3. The Formula (Simplified)

**Distance between two 1D points** (or Euclidean distance for 2D+):
$$d(a, b) = |a - b|$$

**Single Linkage** (minimum distance between cluster $A$ and cluster $B$):
$$D(A, B) = \min_{a \in A,\, b \in B} d(a, b)$$

---

## 4. Worked Example (By Hand)
**Data points (1D):** `{1, 2, 5, 10}` using **Single Linkage**

* **Start:** `{1}`, `{2}`, `{5}`, `{10}`

| Step | Current Clusters | Closest Pair | Distance | New Merged Cluster |
| :---: | :---: | :---: | :---: | :---: |
| 1 | `{1}, {2}, {5}, {10}` | `{1}` & `{2}` | $\|2 - 1\| = \mathbf{1}$ | `{1, 2}` |
| 2 | `{1, 2}, {5}, {10}` | `{1, 2}` & `{5}` | $\min(\|5-1\|, \|5-2\|) = \mathbf{3}$ | `{1, 2, 5}` |
| 3 | `{1, 2, 5}, {10}` | `{1, 2, 5}` & `{10}` | $\min(9, 8, 5) = \mathbf{5}$ | `{1, 2, 5, 10}` |

**How to use it:**  
If you cut the tree right after **Step 1**, you get **3 clusters**: `{1, 2}`, `{5}`, `{10}`.  
If you cut right after **Step 2**, you get **2 clusters**: `{1, 2, 5}`, `{10}`.

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** No need to choose **K** upfront; produces a visual tree (dendrogram) showing how groups relate at every level; always gives the same deterministic result.
* **Cons:** Slow on large datasets ($O(n^3)$ naive or $O(n^2 \log n)$ optimized); once two clusters are merged, the merge cannot be undone.
* **Real-World Uses:** Grouping genes/species in biology (phylogenetic trees), organizing documents into topic hierarchies, and customer segmentation.
