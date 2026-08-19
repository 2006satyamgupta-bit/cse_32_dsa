#include <iostream>
using namespace std;


// postfix evaluation

int s[100];
int top = -1;

void push(int x) {
    top++;
    s[top] = x;
}

int pop() {
    int x = s[top];
    top--;
    return x;
}

int main() {
    int i = 0, res;
    string exp;
    cin >> exp;

    while (exp[i] != '\0') {

        if (isdigit(exp[i])) {
            int num = 0;

            while (exp[i] != ',') {
                num = num * 10 + (exp[i] - '0');
                i++;
            }

            push(num);
        }
        else if (exp[i] == ',' && exp[i]!= '\0') {
            i++;
        }
        else {
            int n1 = pop();
            int n2 = pop();

            switch (exp[i]) {
                case '+':
                    res = n2 + n1;
                    break;

                case '-':
                    res = n2 - n1;
                    break;

                case '*':
                    res = n2 * n1;
                    break;

                case '/':
                    res = n2 / n1;
                    break;
            }

            push(res);
            i++;
        }
    }

    cout << pop();
}