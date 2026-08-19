#include <bits/stdc++.h>
using namespace std;

//using linkedlist to store data in stacks
struct node{
    int data;
    node *data;
    node(int d){
        data = d;
        next = NULL;
    }
};

struct MyStack{
    node* head;
    int sz;
    MyStack{
        node*head;
        int sz;
        MyStack(){
            head = NULL;
            sz = 0;
        }
        void push(int x){
            node* temp = new Node(x);
            temp -> next = head;
            head = temp;
            sz++;
        }
        int pop(){
            if(head == NULL)
                return INT_MAX;
            else{
                int res = head -> data;
                node*temp = head;
                head = head -> next;
            }
        }
    }
};

struct MyStack{
    node *head;
    int sz;

    MyStack(sz){
        head = NULL
    }
}

