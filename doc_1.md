# Documentation: Question 1 - Balanced Parentheses Check

## Data Structure Definition
The program uses a **Stack** data structure implemented using an array within a `struct`.
```c
typedef struct {
    char items[MAX];
    int top;
} Stack;
```
- `items`: An array to store the characters (parentheses).
- `top`: An integer to track the index of the top element.

## Function Descriptions
1. `initStack(Stack *s)`: Initializes the top of the stack to -1.
2. `isEmpty(Stack *s)`: Returns true if the stack is empty.
3. `isFull(Stack *s)`: Returns true if the stack has reached its maximum capacity.
4. `push(Stack *s, char c)`: Adds a character to the top of the stack.
5. `pop(Stack *s)`: Removes and returns the top character from the stack.
6. `isMatchingPair(char char1, char char2)`: Checks if the opening and closing parentheses match (e.g., '(' and ')').
7. `isBalanced(char *exp)`: The core logic that traverses the expression and uses the stack to check for balance.

## Main Method Organization
The `main()` function:
- Defnies an array of test expressions as specified in the assignment.
- Iterates through each expression.
- Calls `isBalanced()` for each.
- Prints whether the expression is "Balanced" or "Not Balanced".

## Sample Output
```text
Expression: a + (b - c) * (d
Result: Not Balanced

Expression: m + [a - b * (c + d * {m)]
Result: Not Balanced

Expression: a + (b - c)
Result: Balanced
```
