# DBSCAN

## 1. What is it? (In 2 lines)
Imagine spotting crowds at a festival from above: wherever lots of people stand close together, that's a group; anyone standing alone far away is just a straggler. DBSCAN groups **densely packed points** together and automatically labels isolated points as **noise (outliers)**.

It is an **unsupervised** algorithm—you don't need to pick the number of clusters in advance.

---

## 2. How it works (Step-by-step)
You pick two numbers:
* **$\varepsilon$ (epsilon):** How close a neighbor must be (the search radius).
* **MinPts:** The minimum number of points inside radius $\varepsilon$ (including the point itself) needed to form a dense region.

Every point gets one of three labels:
* **Core Point:** Has at least `MinPts` points within distance $\varepsilon$.
* **Border Point:** Fewer than `MinPts` neighbors of its own, but sits within $\varepsilon$ of a Core Point.
* **Noise (Outlier):** Neither a Core Point nor close to one.

Steps:
1. Pick an unvisited point and find all neighbors within distance $\varepsilon$.
2. If it has fewer than `MinPts` neighbors, temporarily mark it as **Noise**.
3. If it has at least `MinPts` neighbors, start a **new cluster** and expand it by checking every neighbor's neighbors—pulling in all density-reachable points.
4. Repeat until every point has been visited.

---

## 3. The Formula (Simplified)

**Euclidean Distance** (straight-line distance between two points):
$$d(p, q) = \sqrt{(q_x - p_x)^2 + (q_y - p_y)^2}$$

**Neighborhood of point $p$:**
$$N_\varepsilon(p) = \{\, q \mid d(p, q) \le \varepsilon \,\}$$

Point $p$ is a **Core Point** if:
$$|N_\varepsilon(p)| \ge \text{MinPts}$$

---

## 4. Worked Example (By Hand)
**Points (1D for simplicity):** `P1=1, P2=2, P3=3, P4=10, P5=11, P6=25`  
**Parameters:** $\varepsilon = 1.5$, `MinPts = 2`

1. **Count neighbors within $\varepsilon = 1.5$ (including self):**
   * `P1 (1)`: neighbors `{1, 2}` → count = `2` (**Core**)
   * `P2 (2)`: neighbors `{1, 2, 3}` → count = `3` (**Core**)
   * `P3 (3)`: neighbors `{2, 3}` → count = `2` (**Core**)
   * `P4 (10)`: neighbors `{10, 11}` → count = `2` (**Core**)
   * `P5 (11)`: neighbors `{10, 11}` → count = `2` (**Core**)
   * `P6 (25)`: neighbors `{25}` → count = `1` (**Noise**)

2. **Expand clusters:**
   * **Cluster 1:** `P1 → P2 → P3` → `{1, 2, 3}`
   * **Cluster 2:** `P4 → P5` → `{10, 11}`
   * **Noise:** `{25}`

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Doesn't require guessing **K**; finds clusters of any shape (rings, crescents, lines); automatically ignores outliers/noise.
* **Cons:** Struggles when clusters have very different densities; picking the right $\varepsilon$ and `MinPts` takes some tuning.
* **Real-World Uses:** Detecting fraud or anomalies, grouping GPS locations into hotspots, and clustering spatial/radar data.
* 

