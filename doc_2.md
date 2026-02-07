# Question 2: Infix to Postfix and Evaluation

## Explanation
This program converts an infix expression (like `a+b`) to postfix (like `ab+`) and then evaluates it.
I used two stacks:
1. **CharStack**: To store operators and parentheses during conversion.
2. **IntStack**: To store numbers during evaluation.

The main idea is based on operator precedence. Higher precedence operators are popped first.

## Source Code
```c
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

#define MAX 100

// Stack for characters (operators)
typedef struct {
    char items[MAX];
    int top;
} CharStack;

// Stack for integers (operands/results)
typedef struct {
    int items[MAX];
    int top;
} IntStack;

void initCharStack(CharStack *s) {
    s->top = -1;
}

void initIntStack(IntStack *s) {
    s->top = -1;
}

void pushChar(CharStack *s, char c) {
    if (s->top < MAX - 1) {
        s->items[++(s->top)] = c;
    }
}

char popChar(CharStack *s) {
    if (s->top >= 0) {
        return s->items[(s->top)--];
    }
    return '\0';
}

char peekChar(CharStack *s) {
    if (s->top >= 0) {
        return s->items[s->top];
    }
    return '\0';
}

int isEmptyChar(CharStack *s) {
    return s->top == -1;
}

void pushInt(IntStack *s, int val) {
    if (s->top < MAX - 1) {
        s->items[++(s->top)] = val;
    }
}

int popInt(IntStack *s) {
    if (s->top >= 0) {
        return s->items[(s->top)--];
    }
    return 0; // Should handle error ideally
}

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

void infixToPostfix(char *infix, char *postfix) {
    CharStack s;
    initCharStack(&s);
    int i, j = 0;
    
    for (i = 0; infix[i] != '\0'; i++) {
        char token = infix[i];
        
        if (isalnum(token)) {
            postfix[j++] = token;
        } else if (token == '(') {
            pushChar(&s, token);
        } else if (token == ')') {
            while (!isEmptyChar(&s) && peekChar(&s) != '(') {
                postfix[j++] = popChar(&s);
            }
            popChar(&s); // Remove '('
        } else if (isOperator(token)) {
            while (!isEmptyChar(&s) && precedence(peekChar(&s)) >= precedence(token)) {
                postfix[j++] = popChar(&s);
            }
            pushChar(&s, token);
        }
    }
    
    while (!isEmptyChar(&s)) {
        postfix[j++] = popChar(&s);
    }
    postfix[j] = '\0';
}

int evaluatePostfix(char *postfix) {
    IntStack s;
    initIntStack(&s);
    int i; 
    
    for (i = 0; postfix[i] != '\0'; i++) {
        char token = postfix[i];
        
        if (isdigit(token)) {
            pushInt(&s, token - '0');
        } else if (isOperator(token)) {
            int val2 = popInt(&s);
            int val1 = popInt(&s);
            switch(token) {
                case '+': pushInt(&s, val1 + val2); break;
                case '-': pushInt(&s, val1 - val2); break;
                case '*': pushInt(&s, val1 * val2); break;
                case '/': pushInt(&s, val1 / val2); break;
                case '^': pushInt(&s, (int)pow(val1, val2)); break;
            }
        }
    }
    return popInt(&s);
}

int main() {
    char infix[MAX] = "3+4*2/(1-5)^2"; // Example expression
    char postfix[MAX];
    
    printf("Infix Expression: %s\n", infix);
    
    infixToPostfix(infix, postfix);
    printf("Postfix Expression: %s\n", postfix);
    
    int result = evaluatePostfix(postfix);
    printf("Evaluation Result: %d\n", result);
    
    return 0;
}
```

## Output
```
Infix Expression: 3+4*2/(1-5)^2
Postfix Expression: 342*15-2^/+
Evaluation Result: 3
```
