# Question 1: Balanced Parentheses Check

## Explanation
For this program, I used a stack data structure to check if the parentheses in an expression are balanced or not. 
The logic is simple:
1. When I see an opening bracket `(`, `{`, `[`, I push it onto the stack.
2. When I see a closing bracket `)`, `}`, `]`, I checking if the stack is empty. If not, I pop the top element and see if it matches the closing bracket.
3. If the stack is empty at the end, the expression is balanced.

## Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX 100

typedef struct {
    char items[MAX];
    int top;
} Stack;

void initStack(Stack *s) {
    s->top = -1;
}

bool isEmpty(Stack *s) {
    return s->top == -1;
}

bool isFull(Stack *s) {
    return s->top == MAX - 1;
}

void push(Stack *s, char c) {
    if (isFull(s)) {
        return;
    }
    s->items[++(s->top)] = c;
}

char pop(Stack *s) {
    if (isEmpty(s)) {
        return '\0';
    }
    return s->items[(s->top)--];
}

bool isMatchingPair(char char1, char char2) {
    if (char1 == '(' && char2 == ')') return true;
    if (char1 == '{' && char2 == '}') return true;
    if (char1 == '[' && char2 == ']') return true;
    return false;
}

bool isBalanced(char *exp) {
    Stack s;
    initStack(&s);

    for (int i = 0; exp[i] != '\0'; i++) {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(&s, exp[i]);
        } else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {
            if (isEmpty(&s)) return false;
            if (!isMatchingPair(pop(&s), exp[i])) return false;
        }
    }
    return isEmpty(&s);
}

int main() {
    char expressions[][MAX] = {
        "a + (b - c) * (d",
        "m + [a - b * (c + d * {m)]",
        "a + (b - c)"
    };

    for (int i = 0; i < 3; i++) {
        printf("Expression: %s\n", expressions[i]);
        if (isBalanced(expressions[i])) {
            printf("Result: Balanced\n\n");
        } else {
            printf("Result: Not Balanced\n\n");
        }
    }

    return 0;
}
```

## Output
```
Expression: a + (b - c) * (d
Result: Not Balanced

Expression: m + [a - b * (c + d * {m)]
Result: Not Balanced

Expression: a + (b - c)
Result: Balanced
```
