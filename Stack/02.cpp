#include <bits/stdc++.h>
using namespace std;

// using vectors for dynamically storing data in stacks

struct MyStack{
    vector<int> v;

    void push(int x){
        v.push_back(x);

    }
    int pop(){
        int x = v.back();
        v.pop_back();
        return x;
    }
    int peek(){
        return v.back();
    }
    int size (){
        return v.size();
    }
    bool isEmpty(){
        return v.empty();
    }
};
int main(){
   

    MyStack s;
    s.push(30);
    s.push(20);
    s.push(10);

    
    cout << s.pop() << endl;
    cout << s.size() << endl;
    cout << s.peek() << endl;
    cout << (s.isEmpty()?"Yes":"No") << endl;
}