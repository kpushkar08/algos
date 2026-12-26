# Dijkstra's Algorithm

## 1. What is it? (In 2 lines)
Imagine you're at a train station and want the **fastest route** to every other station on the map, where every track has a travel time. Dijkstra's Algorithm greedily locks in the closest unvisited node one at a time and updates the shortest known distance to its neighbors.

It is a **graph shortest-path** algorithm that works on any graph with **non-negative edge weights**.

---

## 2. How it works (Step-by-step)
1. **Initialize distances:** Set the distance to the starting node as `0` and all other nodes as `∞` (infinity). Mark all nodes as unvisited.
2. **Pick the closest unvisited node:** Choose the unvisited node `u` with the smallest known distance.
3. **Relax its neighbors:** For every neighbor `v` of `u`, calculate `new_dist = dist[u] + weight(u, v)`. If `new_dist < dist[v]`, update `dist[v] = new_dist`.
4. **Mark as visited:** Mark `u` as visited—its shortest distance is now permanently locked in.
5. **Repeat:** Keep repeating steps 2–4 until all reachable nodes are visited.

---

## 3. The Formula (Simplified)

The **edge relaxation** check:
$$\text{if } \text{dist}[u] + w(u, v) < \text{dist}[v], \quad \text{then } \text{dist}[v] = \text{dist}[u] + w(u, v)$$

Where:
* **$\text{dist}[u]$** = shortest known distance from the source to current node $u$
* **$w(u, v)$** = weight (cost/time/distance) of the edge between $u$ and $v$
* **$\text{dist}[v]$** = shortest known distance from the source to neighbor $v$

---

## 4. Worked Example (By Hand)
**Graph (Undirected, weighted):**
* `0 — 1` (weight 4)
* `0 — 2` (weight 1)
* `2 — 1` (weight 2)
* `1 — 3` (weight 1)
* `2 — 3` (weight 5)

**Source:** Node `0`

| Step | Picked Node (`u`) | Visited | `dist[0]` | `dist[1]` | `dist[2]` | `dist[3]` |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| Init | — | `{}` | **0** | ∞ | ∞ | ∞ |
| 1 | `0` (dist 0) | `{0}` | 0 | 4 | **1** | ∞ |
| 2 | `2` (dist 1) | `{0, 2}` | 0 | **3** *(1+2)* | 1 | 6 *(1+5)* |
| 3 | `1` (dist 3) | `{0, 2, 1}` | 0 | 3 | 1 | **4** *(3+1)* |
| 4 | `3` (dist 4) | `{0, 2, 1, 3}` | 0 | 3 | 1 | 4 |

**Final shortest distances from Node `0`:**
* To `0` = **0**
* To `1` = **3** *(path: `0 → 2 → 1`)*
* To `2` = **1** *(path: `0 → 2`)*
* To `3` = **4** *(path: `0 → 2 → 1 → 3`)*

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Guaranteed to find the exact shortest path when weights are non-negative; straightforward logic; fast when paired with a priority queue ($O((V + E)\log V)$).
* **Cons:** Fails on **negative edge weights** (use Bellman-Ford instead); explores in all directions without a goal hint (A* is faster for single-destination pathfinding).
* **Real-World Uses:** GPS navigation apps, network packet routing (OSPF), and finding cheapest flight connections with non-negative fares.
