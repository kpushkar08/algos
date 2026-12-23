"""Pearson's correlation coefficient, written from scratch."""
from math import sqrt


def pearson(x, y):
    """Return Pearson's r for two equal-length lists of numbers."""
    if len(x) != len(y):
        raise ValueError("x and y must have the same length")
    if len(x) < 2:
        raise ValueError("need at least 2 pairs")

    mean_x = sum(x) / len(x)
    mean_y = sum(y) / len(y)

    dx = [value - mean_x for value in x]
    dy = [value - mean_y for value in y]

    numerator = sum(a * b for a, b in zip(dx, dy))
    denominator = sqrt(sum(a * a for a in dx) * sum(b * b for b in dy))

    if denominator == 0:
        raise ValueError("r is undefined when x or y never changes")

    return numerator / denominator


if __name__ == "__main__":
    hours = [1, 2, 3, 4, 5]
    scores = [2, 4, 5, 4, 5]
    print(f"r = {pearson(hours, scores):.3f}")  # r = 0.775
