#include <iostream>
#include <math.h>
using namespace std;

int top =-1;
int st[100];

void push(char a){
    top = top + 1;
    st[top] = a;

}

int pop(){
    char x = st[top];
    top = top-1;
    return x;
}


int main(){
    int n;
    cout << "Enter a binary number: ";
    cin >> n;
    int sum = 0;
    int i =0;
    while(n>0){
        int num = n%10;
        sum = sum+num * pow(2,i);
        push(sum);
        n=n/10;
        i++;
    }
    cout << "decimal number of binary is "<< pop()<< endl;
}