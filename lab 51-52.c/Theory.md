# Experiment 26: Structure for student details (array of structures)

## Theory
## Structures
A **structure** is a user-defined data type that groups variables of *different* types under one name.

```c
struct Student {
    int   roll;
    char  name[30];
    float marks;
};
struct Student s1;            // variable
struct Student list[10];      // array of structures
```
- Members are accessed with the **dot operator**: `s1.roll`, `list[i].name`.
- With a pointer to a structure use the **arrow operator**: `p->roll`.
- An **array of structures** stores records of many entities (students, employees) – like a table where each row is one structure.
- Structure variables occupy the sum of their members' sizes (plus padding); `typedef` can give the structure a shorter name.
