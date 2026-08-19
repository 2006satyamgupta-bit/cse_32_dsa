#include <iostream>
#include <string>
using namespace std;

int top =-1;
char st[100];

void push(char a){
    top = top + 1;
    st[top] = a;

}

char pop(){
    char x = st[top];
    top = top-1;
    return x;
}


int main(){

    string str;

    cout << "Enter expression: ";
    cin >> str;
    string s = str;
    int i =0;
    while(str[i]!='\0'){
        push(str[i]);
        i++;
    }
    while(top!=-1){
        char x =st[top];
        cout << x;
        top = top-1;
    }
    return 0;
}