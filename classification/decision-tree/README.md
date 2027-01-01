
# Decision Tree (ID3)

## 1. What is it? (In 2 lines)
Think of a game of *20 Questions*: you start with the question that narrows down the answer the fastest, then ask follow-up questions until you are sure. A **Decision Tree (ID3)** splits data step by step using the most informative feature at each node to reach a final class.

It is a **supervised** algorithm that works for both understanding decisions and making predictions.

---

## 2. How it works (Step-by-step)
1. **Measure disorder (Entropy):** Calculate how mixed up the class labels are in the current dataset.
2. **Test every feature:** For each feature (like Outlook or Humidity), split the data and compute the weighted entropy of the resulting groups.
3. **Calculate Information Gain:** Subtract the weighted entropy from the original entropy. The bigger the drop, the better the split.
4. **Pick the best feature:** Make the feature with the **highest Information Gain** the current decision node.
5. **Repeat:** Repeat the process for each branch until a group is **pure** (all one class, entropy = `0`) or no features remain.

---

## 3. The Formula (Simplified)

**Entropy** (how mixed the labels are, from `0` = pure to `1` = 50/50 split):
$$H(S) = -p_+ \log_2(p_+) - p_- \log_2(p_-)$$

**Information Gain** (how much entropy drops after splitting on feature $A$):
$$IG(S, A) = H(S) - \sum_{v \in A} \frac{|S_v|}{|S|} \cdot H(S_v)$$

Where:
* **$p_+$, $p_-$** = fraction of positive (`Yes`) and negative (`No`) examples
* **$S$** = the full dataset before splitting
* **$S_v$** = the subset of data where feature $A$ has value $v$

---

## 4. Worked Example (By Hand)
**Dataset (4 days):** Decide whether to **Play (`Yes` / `No`)**

| Outlook | Windy | Play |
| :---: | :---: | :---: |
| Sunny | No | Yes |
| Sunny | No | Yes |
| Rain | Yes | No |
| Rain | No | Yes |

1. **Overall Entropy $H(S)$:** 3 `Yes`, 1 `No` (total = 4)
   $$H(S) = -\frac{3}{4}\log_2\left(\frac{3}{4}\right) - \frac{1}{4}\log_2\left(\frac{1}{4}\right) \approx \mathbf{0.811}$$

2. **Split on `Outlook`:**
   * **Sunny** (`2 Yes, 0 No`) → $H = \mathbf{0.000}$ *(pure!)*
   * **Rain** (`1 Yes, 1 No`) → $H = \mathbf{1.000}$
   * Weighted Entropy = $\frac{2}{4}(0.000) + \frac{2}{4}(1.000) = \mathbf{0.500}$
   * $IG(S, \text{Outlook}) = 0.811 - 0.500 = \mathbf{0.311}$

3. **Split on `Windy`:**
   * **No** (`3 Yes, 0 No`) → $H = \mathbf{0.000}$ *(pure!)*
   * **Yes** (`0 Yes, 1 No`) → $H = \mathbf{0.000}$ *(pure!)*
   * Weighted Entropy = $\frac{3}{4}(0.000) + \frac{1}{4}(0.000) = \mathbf{0.000}$
   * $IG(S, \text{Windy}) = 0.811 - 0.000 = \mathbf{0.811}$

4. **Winner:** **`Windy`** has the higher Information Gain (`0.811 > 0.311`), so it becomes the **root node**!

---

## 5. Pros, Cons & Real-World Uses
* **Pros:** Extremely easy to visualize and explain (reads like plain `if-else` rules); requires no feature scaling (no Z-Score or Min-Max needed).
* **Cons:** Can easily overfit if the tree grows too deep; small changes in data can produce a completely different tree.
* **Real-World Uses:** Loan approval rules, medical triage flowcharts, and building blocks for Random Forests and Gradient Boosted Trees.
