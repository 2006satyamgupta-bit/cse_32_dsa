#include <bits/stdc++.h>
#define MAX 100
using namespace std;

int mystack[MAX];
int top = -1;

void push(int x)
{
    if (top >= MAX - 1)
    {
        cout << "Stack Overflow" << endl;
        return;
    }

    top = top + 1;
    mystack[top] = x;
}

int pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow" << endl;
        return -1;
    }

    int x = mystack[top];
    top = top - 1;
    return x;
}

void display()
{
    if (top == -1)
    {
        cout << "Stack is Empty" << endl;
        return;
    }

    cout << "Stack contents: ";

    for (int i = top; i >= 0; i--)
    {
        cout << mystack[i] << " ";
    }

    cout << endl;
}

char opstack[MAX];
int optop = -1;

void pushOperator(char x)
{
    if (optop >= MAX - 1)
    {
        cout << "Operator Stack Overflow" << endl;
        return;
    }

    optop = optop + 1;
    opstack[optop] = x;
}

char popOperator()
{
    if (optop == -1)
        return '\0';

    char x = opstack[optop];
    optop = optop - 1;

    return x;
}

char peekOperator()
{
    if (optop == -1)
        return '\0';

    return opstack[optop];
}

bool isOperator(char x)
{
    return (x == '+' || x == '-' ||
            x == '*' || x == '/' ||
            x == '^');
}

int priority(char x)
{
    if (x == '(')
        return 0;

    if (x == '+' || x == '-')
        return 1;

    if (x == '*' || x == '/')
        return 2;

    if (x == '^')
        return 3;

    return -1;
}


string infixToPostfix(string exp)
{
    string postfix = "";

    optop = -1;
    int i = 0;

    while (exp[i] != '\0')
    {
        if (isalnum(exp[i]))
        {
            postfix = postfix + exp[i];
        }
        else if (exp[i] == '(')
        {
            pushOperator(exp[i]);
        }
        else if (exp[i] == ')')
        {
            while (optop != -1 &&
                   peekOperator() != '(')
            {
                postfix = postfix + popOperator();
            }

            if (optop != -1)
                popOperator();
        }
        else if (isOperator(exp[i]))
        {
            if (exp[i] != '^')
            {
                while (optop != -1 &&
                       peekOperator() != '(' &&
                       priority(peekOperator()) >= priority(exp[i]))
                {
                    postfix = postfix + popOperator();
                }
            }
            else
            {
                while (optop != -1 &&
                       peekOperator() != '(' &&
                       priority(peekOperator()) > priority(exp[i]))
                {
                    postfix = postfix + popOperator();
                }
            }

            postfix = postfix + popOperator();
            pushOperator(exp[i]);
        }

        i++;
    }

    while (optop != -1)
    {
        postfix = postfix + popOperator();
    }

    return postfix;
}


int evaluatePostfix(string exp)
{
    top = -1;

    int i = 0;

    while (exp[i] != '\0')
    {
        if (isdigit(exp[i]))
        {
            int num = 0;

            while (isdigit(exp[i]))
            {
                num = num * 10 + (exp[i] - '0');
                i++;
            }

            push(num);
        }
        else if (isOperator(exp[i]))
        {
            int n1 = pop();
            int n2 = pop();
            int result;

            switch (exp[i])
            {
                case '+':
                    result = n2 + n1;
                    break;

                case '-':
                    result = n2 - n1;
                    break;

                case '*':
                    result = n2 * n1;
                    break;

                case '/':
                    if (n1 == 0)
                    {
                        cout << "Division by Zero is not allowed" << endl;
                        return -1;
                    }

                    result = n2 / n1;
                    break;

                case '%':
                    result = n2 % n1;
                    break;

                case '^':
                    result = pow(n2, n1);
                    break;

                default:
                    cout << "Invalid Operator" << endl;
                    return -1;
            }

            push(result);
        }

        i++;
    }

    return pop();
}

int main()
{
    int choice;
    int value;

    string infix;
    string postfix;

    while (true)
{
   cout << "1. PUSH"<< endl;
    cout << "2. POP" << endl;
    cout << "3. DISPLAY" << endl;
    cout << "4. INFIX TO POSTFIX" << endl;
    cout << "5. EVALUATE POSTFIX" << endl;
    cout << "6. EXIT" << endl;

    cout << "Enter your choice: " << endl;
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            push(value);
            break;

        case 2:
            value = pop();

            if (value != -1)
                cout << "Deleted element: " << value << endl;

            break;

        case 3:
            display();
            break;

        case 4:
            cout << "Enter infix expression: ";
            cin >> infix;

            postfix = infixToPostfix(infix);

            cout << "Postfix expression: "
                 << postfix << endl;

            break;

        case 5:
            cout << "Enter postfix expression: ";
            cin >> postfix;

            cout << "Result: "
                 << evaluatePostfix(postfix) << endl;

            break;

        case 6:
            cout << "Program terminated." << endl;
            return 0;

        default:
            cout << "Invalid Choice" << endl;
    }
}

return 0;
}