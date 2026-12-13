Experiment 21 (Lectures 41–42)

Aim: Experiment with `auto`, `static`, `register`, and `extern` variables.

Concepts Used
1. **`auto` Storage Class:** The default storage class for local variables inside a function; created when the function starts and destroyed when it ends.
2. **`static` Storage Class:** Preserves a local variable's value across multiple function calls throughout program execution.
3. **`register` Storage Class:** Suggests storing a frequently accessed variable (such as a loop counter) in a CPU register for faster access.
4. **`extern` Storage Class:** Declares access to a global variable defined outside the function.

Logic Summary
This program demonstrates `auto`, `register`, and `extern` variables inside `main()`, and calls a `demoStatic()` function three times to show how a `static` variable retains its updated value between calls.
