#include <iostream>
using namespace std;

class Stack{
    private:
    int arr[5];
    int top;

    public:
    Stack(){
        int top = -1;

    }

    void push(int x){
        if(top==4){
            cout<<"stack overflow";
            return;
        }
        else{
            top++;
            arr[top] = x;
        }
    }

    void pop(){
        if(top == -1){
            cout<<"stack underflow";
            return;
        }
        else{
            top--;
        }
    }

    void peak(){
        
    }


};

