#include <stdbool.h>
#include <string.h>

bool isValid(char* s) {
    char stack[10001];
    int top = -1;

    for (int i = 0; s[i] != '\0'; i++) {

        // Push opening brackets
        if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
            stack[++top] = s[i];
        }

        // Check closing brackets
        else {
            if (top == -1)
                return false;

            char ch = stack[top--];

            if (s[i] == ')' && ch != '(')
                return false;

            if (s[i] == '}' && ch != '{')
                return false;

            if (s[i] == ']' && ch != '[')
                return false;
        }
    }

    // Stack must be empty
    return top == -1;
}
