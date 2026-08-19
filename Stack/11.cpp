#include <bits/stdc++.h>
using namespace std;

int top = -1;
int st[100];

void push(int x) {
    if (top == 99) {
        cout << "Overflow"<< endl;
        return;
    }

    st[++top] = x;
}


int pop() {
    if(top == -1) {
        cout << "Underflow" <<endl;
        return -1;
    }

    return st[top--];
}


//postfix evaluation : 2, 7, 3, -,/,2,1,5,+,*,+
int main() {

    string exp;
    cin >> exp;

        if (isdigit(exp[i])) {
            push(exp[i] - '0');
        }
        else {

            int n1 = pop();
            int n2 = pop();
            int res;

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
        }
    

    cout << "Result = " << pop();

    return 0;
}