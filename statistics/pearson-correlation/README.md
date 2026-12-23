# Pearson's Correlation Coefficient (r)

## 1. What is it? (In 2 lines)
It is a score from -1 to +1 that says how closely two things move together in a straight line.
+1 means they rise together perfectly, -1 means one rises as the other falls, and 0 means no straight-line link.

## 2. How it works (Step-by-step)
1. Find the average of X and the average of Y.
2. For each pair, subtract the average from each value (the "deviations").
3. Multiply the two deviations of each pair and add up the results.
4. Square the X deviations and add them up. Do the same for Y.
5. Divide the sum from step 3 by the square root of (X sum × Y sum).

## 3. The Formula (Simplified)

    r = Σ (x - x̄)(y - ȳ) / √[ Σ (x - x̄)² × Σ (y - ȳ)² ]

| Symbol | Meaning |
|---|---|
| x, y | one pair of values |
| x̄, ȳ | average of all x values, average of all y values |
| Σ | add up over all pairs |
| √ | square root |

## 4. Worked Example (By Hand)
Hours studied (X) and test score out of 10 (Y):

X = {1, 2, 3, 4, 5}, Y = {2, 4, 5, 4, 5}

**Averages:** x̄ = 15 / 5 = 3, ȳ = 20 / 5 = 4

| x | y | x - x̄ | y - ȳ | product | (x - x̄)² | (y - ȳ)² |
|---|---|---|---|---|---|---|
| 1 | 2 | -2 | -2 | 4 | 4 | 4 |
| 2 | 4 | -1 | 0 | 0 | 1 | 0 |
| 3 | 5 | 0 | 1 | 0 | 0 | 1 |
| 4 | 4 | 1 | 0 | 0 | 1 | 0 |
| 5 | 5 | 2 | 1 | 2 | 4 | 1 |
| **Sum** | | | | **6** | **10** | **6** |

**Result:** r = 6 / √(10 × 6) = 6 / 7.746 ≈ **0.775**

This is a fairly strong positive link: more study hours tend to go with higher scores.

## 5. Pros, Cons & Real-World Uses
**Pros**
- Simple to compute and easy to read.
- Does not depend on units (cm or inches give the same r).

**Cons**
- Only measures straight-line links, so a clear curve can still give r = 0.
- A single outlier can change r a lot.
- Correlation does not prove that one thing causes the other.

**Uses**
- Choosing or removing features in machine learning.
- Comparing stock price movements.
- Studying links in health and social science data.

## Run the code

    python pearson.py
