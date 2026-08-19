#include <bits/stdc++.h>
using namespace std;

bool isMatched(char a, char b){
return (a =='(' && b ==')' || a == '[' && b == ']' || a =='{' && b == '}');
}

bool isBalanced(string &str){
    stack<char> s;
    for(char x : str){
        if(x == '(' || x =='[' || x == '{')
        s.push(x);
        else{
            if(s.empty()==true)
            return false;
            
            if(isMatched(s.top(), x)== false){
                return false;
            }
            else
                s.pop();
            }
        return (s.empty() == true);
    }
    
}


int main(){
    string str;
    cin >> str;

    if(isBalanced(str)==true)
    cout << "Balanced"<< endl;

    else
    cout << "Inbalanced" << endl; 
    return 0;

}