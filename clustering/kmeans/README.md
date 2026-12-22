# K-Means Clustering

## 1. What is it? (In 2 lines)
It sorts data into K groups so that similar values sit together.
Like placing K shop counters, sending each person to the nearest one, then moving each counter to the middle of its crowd.

## 2. How it works (Step-by-step)
1. Choose K and pick K starting centres.
2. Put each point in the group of its nearest centre.
3. Move each centre to the average of its group.
4. Repeat steps 2 and 3 until the centres stop moving.

## 3. The Formula (Simplified)

    distance = |x - c|
    new centre = (sum of points in the group) / (number of points)

`x` is a data point and `c` is a centre.

## 4. Worked Example (By Hand)
Data {2, 4, 10, 12}, K = 2, starting centres 2 and 4.

| Round | Centres | Group 1 | Group 2 | New centres |
|---|---|---|---|---|
| 1 | 2, 4 | {2} | {4, 10, 12} | 2, 8.67 |
| 2 | 2, 8.67 | {2, 4} | {10, 12} | 3, 11 |
| 3 | 3, 11 | {2, 4} | {10, 12} | 3, 11 (no change, stop) |

## 5. Pros, Cons & Real-World Uses
- Pro: simple and fast.
- Con: you must choose K, and the starting centres and outliers affect the result.
- Uses: customer grouping, image colour compression.

## Run the code

    gcc kmeans.c -o kmeans -lm
    ./kmeans
