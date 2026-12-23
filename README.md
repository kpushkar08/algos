# algos

Core algorithms explained in plain words, worked out by hand, and written from scratch in C.

## Who is this for?

Students and beginners who want to understand how an algorithm works before using a library. It is also handy for quick exam revision.

## Index

### Clustering
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| K-Means | Splits data into K groups | [README](./clustering/kmeans/README.md) | [kmeans.c](./clustering/kmeans/kmeans.c) | Done |
| Hierarchical Clustering | Builds a tree of groups | - | - | Planned |
| DBSCAN | Finds dense groups and outliers | - | - | Planned |

### Statistics and Preprocessing
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| Pearson's Correlation | Measures straight-line links | [README](./statistics/pearson-correlation/README.md) | [pearson.c](./statistics/pearson-correlation/pearson.c) | Done |
| Spearman's Correlation | Compares rankings | - | - | Planned |
| Z-Score Normalization | Measures distance from the average | - | - | Planned |
| Min-Max Scaling | Rescales values to a fixed range | - | - | Planned |

### Association Mining
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| Apriori | Finds items often bought together | [README](./association-rules/apriori/README.md) | [apriori.c](./association-rules/apriori/apriori.c) | Done |
| FP-Growth | Finds frequent item sets using a tree | - | - | Planned |

### Classification
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| K-Nearest Neighbors | Labels a point by its neighbours | - | - | Planned |
| Naive Bayes | Picks the most probable class | - | - | Planned |
| Decision Tree (ID3) | Asks questions to reach a class | - | - | Planned |
| Logistic Regression | Estimates the chance of a class | - | - | Planned |

### Regression
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| Simple Linear Regression | Fits a line using one input | - | - | Planned |
| Multiple Linear Regression | Predicts using several inputs | - | - | Planned |

### Graphs and Search
| Algorithm | What it does | Notes | Code | Status |
| :--- | :--- | :--- | :--- | :--- |
| Dijkstra | Finds shortest paths | - | - | Planned |
| A* Search | Finds a path using an estimate | - | - | Planned |
| PageRank | Ranks pages by their links | - | - | Planned |

## What each note contains

1. What it is, in two lines
2. How it works, step by step
3. The formula in simple terms
4. A worked example by hand
5. Pros, cons and real-world uses

## How to run

You need a C compiler such as `gcc`. Go into an algorithm's folder, compile and run:

```bash
cd clustering/kmeans
gcc kmeans.c -o kmeans -lm
./kmeans
```
