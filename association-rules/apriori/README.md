# Apriori Algorithm

## 1. What is it? (In 2 lines)
It finds items that often appear together, like bread and butter in shopping baskets.
If a set of items is rare, every bigger set containing it is rare too, so it can be skipped.

## 2. How it works (Step-by-step)
1. Choose a minimum support.
2. Count single items and keep the frequent ones.
3. Join them into pairs, count, and keep the frequent ones.
4. Repeat with bigger sets until none are left.
5. Make rules from the frequent sets and check confidence and lift.

## 3. The Formula (Simplified)
- Support(A) = baskets containing A / all baskets
- Confidence(A → B) = Support(A and B) / Support(A)
- Lift(A → B) = Confidence(A → B) / Support(B)

## 4. Worked Example (By Hand)
Baskets: {Bread, Milk}, {Bread, Butter}, {Bread, Milk, Butter}, {Milk}, {Bread, Milk}

Minimum support = 40% (2 baskets).

| Item set | Count | Keep? |
|---|---|---|
| Bread | 4 | Yes |
| Milk | 4 | Yes |
| Butter | 2 | Yes |
| Bread, Milk | 3 | Yes |
| Bread, Butter | 2 | Yes |
| Milk, Butter | 1 | No |

{Bread, Milk, Butter} is skipped because {Milk, Butter} is rare.

Rule Butter → Bread: confidence = 2/2 = 100%, lift = 1.00 / 0.80 = 1.25.
Lift above 1 means they appear together more than expected by chance.

## 5. Pros, Cons & Real-World Uses
- Pro: easy to understand.
- Con: slow on large data because it scans the baskets many times.
- Uses: shop layouts and product suggestions.

## Run the code

    gcc apriori.c -o apriori
    ./apriori
