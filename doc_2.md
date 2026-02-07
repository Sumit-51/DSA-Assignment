# Documentation: Question 2 - Infix to Postfix & Evaluation

## Data Structure Definition
The program uses two stack structures:
1.  **CharStack**: For storing operators during infix to postfix conversion.
    ```c
    typedef struct {
        char items[MAX];
        int top;
    } CharStack;
    ```
2.  **IntStack**: For storing operands and intermediate results during postfix evaluation.
    ```c
    typedef struct {
        int items[MAX];
        int top;
    } IntStack;
    ```

## Function Descriptions
1.  `infixToPostfix(char *infix, char *postfix)`:
    -   Converts the given infix expression to postfix using the Shunting-yard algorithm.
    -   Iterates through the infix string.
    -   Operands are added to the postfix string.
    -   Operators are pushed to the stack based on precedence.
    -   Parentheses are handled to ensure correct order of operations.

2.  `evaluatePostfix(char *postfix)`:
    -   Evaluates the postfix expression.
    -   Iterates through the postfix string.
    -   Operands are pushed to the integer stack.
    -   Operators pop the top two elements, perform the operation, and push the result back.
    -   Returns the final result from the stack.

3.  `precedence(char op)`: Returns the precedence level of operators (`^` > `*`, `/` > `+`, `-`).

## Main Method Organization
The `main()` function:
-   Defines a sample infix expression: `3+4*2/(1-5)^2`.
-   Calls `infixToPostfix` to convert it.
-   Prints the infix and postfix expressions.
-   Calls `evaluatePostfix` to compute the result.
-   Prints the final result.

## Sample Output
```text
Infix Expression: 3+4*2/(1-5)^2
Postfix Expression: 342*15-2^/+
Evaluation Result: 3
```
note: `1-5` results in `-4`. `(-4)^2` is `16`. `4*2` is `8`. `8/16` is `0` (integer division). `3+0` is `3`.
