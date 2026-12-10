# Experiment 21: Storage classes: auto, static, register and extern

## Theory
## Storage classes
A storage class defines the **scope** (where a variable is visible), **lifetime** (how long it exists), **default initial value** and **storage location** of a variable.

| Storage class | Storage | Default value | Scope | Lifetime |
|---|---|---|---|---|
| `auto` | stack (RAM) | garbage | local to block | until the block ends |
| `register` | CPU register (if available) | garbage | local to block | until the block ends |
| `static` | data segment | **0** | local to block (or file if global) | whole program run |
| `extern` | data segment | 0 | global (whole program) | whole program run |

- **auto** – default class of local variables.
- **register** – a hint to the compiler to keep a frequently used variable (e.g. loop counter) in a CPU register for speed; its address cannot be taken with `&`.
- **static** – a *static local* variable keeps its value between function calls and is initialised only once.
- **extern** – declares a global variable defined elsewhere (another place in the file or another file) without allocating memory again.
