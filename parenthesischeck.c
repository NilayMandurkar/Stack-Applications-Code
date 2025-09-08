#include <stdio.h>

#define MAX 100

int main() {
    char stack[MAX];
    int top = -1;

    int cp = 0, rp = 0, ap = 0;
    int cu = 0, ru = 0, au = 0;

    char c;
    printf("Enter mixed web code (end input with #):\n");

    while ((c = getchar()) != '#') {
        // Push opening brackets to stack
        if (c == '{' || c == '(' || c == '<') 
		{
            if (top < MAX - 1) {
                stack[++top] = c;
            }
        }
        // Handle closing brackets
        else if (c == '}' || c == ')' || c == '>') {
            if (top == -1) {
                // No opening bracket to match with
                if (c == '}') cu++;
                else if (c == ')') ru++;
                else if (c == '>') au++;
            } else {
                char open = stack[top];
                if ((open == '{' && c == '}') ||
                    (open == '(' && c == ')') ||
                    (open == '<' && c == '>')) {
                    // Valid pair
                    if (c == '}') cp++;
                    else if (c == ')') rp++;
                    else if (c == '>') ap++;
                    top--;  // pop from stack
                } else {
                    // Mismatched bracket
                    if (c == '}') cu++;
                    else if (c == ')') ru++;
                    else if (c == '>') au++;
                }
            }
        }
    }

    // Remaining unmatched opening brackets
    while (top != -1) {
        char leftover = stack[top--];
        if (leftover == '{') cu++;
        else if (leftover == '(') ru++;
        else if (leftover == '<') au++;
    }

    // Result analysis
    printf("\n--- Bracket Analysis ---\n");
    printf("Curly Braces {}: %d pairs [%s]\n", cp,
           (cp < 5) ? "INSUFFICIENT" :
           (cp <= 10) ? "MODERATE" : "SUFFICIENT");

    printf("Round Brackets (): %d pairs [%s]\n", rp,
           (rp < 5) ? "INSUFFICIENT" :
           (rp <= 10) ? "MODERATE" : "SUFFICIENT");

    printf("Angle Brackets <>: %d pairs [%s]\n", ap,
           (ap < 5) ? "INSUFFICIENT" :
           (ap <= 10) ? "MODERATE" : "SUFFICIENT");

    if (cu > 0)
        printf("WARNING: Unbalanced curly braces: %d unmatched\n", cu);
    if (ru > 0)
        printf("WARNING: Unbalanced round brackets: %d unmatched\n", ru);
    if (au > 0)
        printf("WARNING: Unbalanced angle brackets: %d unmatched\n", au);

    return 0;
}
