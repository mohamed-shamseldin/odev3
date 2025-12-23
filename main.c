#include <stdio.h>
#include <ctype.h>

char s[50];
int t = -1;

void push(char c) {
    t = t + 1;
    s[t] = c;
}

char pop() {
    char c;
    c = s[t];
    t = t - 1;
    return c;
}

int pr(char c) {
    if (c == '+' || c == '-')
        return 1;
    if (c == '*' || c == '/')
        return 2;
    return 0;
}

int main() {
    char in[50];
    char out[50];
    int i = 0;
    int j = 0;
    char c;

    printf("Enter infix: ");
    scanf("%s", in);

    while (in[i] != '\0') {

        if (isalnum(in[i])) {
            out[j] = in[i];
            j = j + 1;
        }
        else if (in[i] == '(') {
            push(in[i]);
        }
        else if (in[i] == ')') {
            c = pop();
            while (c != '(') {
                out[j] = c;
                j = j + 1;
                c = pop();
            }
        }
        else {
            while (t != -1 && pr(s[t]) >= pr(in[i])) {
                out[j] = pop();
                j = j + 1;
            }
            push(in[i]);
        }

        i = i + 1;
    }

    while (t != -1) {
        out[j] = pop();
        j = j + 1;
    }

    out[j] = '\0';

    printf("Postfix: %s\n", out);

    return 0;
}
