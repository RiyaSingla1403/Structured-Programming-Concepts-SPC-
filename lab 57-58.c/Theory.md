# Experiment 29: Employee records: array of structures and array within a structure

## Theory
## Array of structures
Records of several entities are kept in an array whose elements are structures: `struct Employee emp[5];` and accessed as `emp[i].name`.

## Array within a structure
A member of a structure can itself be an array, e.g. a name (`char name[30]`) or the salary of the last three months (`float salary[3]`) – accessed as `emp[i].salary[j]`.

```c
struct Employee {
    int   id;
    char  name[30];
    float salary[3];     // array within structure
};
struct Employee emp[5];  // array of structures
```
Nested loops process the data: the outer loop selects the employee and the inner loop selects the array element of that employee. This models real-life tabular data such as payroll.
