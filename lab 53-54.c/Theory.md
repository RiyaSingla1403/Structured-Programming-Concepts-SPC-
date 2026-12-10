# Experiment 27: Adding two distances (feet and inches) using structures

## Theory
## Structure for a distance
```c
struct Distance {
    int   feet;
    float inch;
};
```
A structure variable can be passed to and returned from a function, and it can be assigned to another variable of the same structure type.

## Adding distances
1. `sum.feet = d1.feet + d2.feet;`
2. `sum.inch = d1.inch + d2.inch;`
3. **Normalise:** since 1 foot = 12 inches, if `sum.inch >= 12` then subtract 12 from the inches and add 1 to the feet.

Example: (5 ft 8.5 in) + (3 ft 6 in) = 8 ft 14.5 in → **9 ft 2.5 in**.
