#include<bits/stdc++.h>
using namespace std;

class Stack{
    //for indexing 
    public :
    int top;
    //implementing stack using array
    int *arr;
    //size of array
    int size;

    //constructor
    Stack(int size){
        this -> size = size;
        arr = new int[size];
        top = -1;
    }

    void push(int element){
        if(size - top > 1 ){
            top++;
            arr[top] = element;
        }
        else{
            cout<<"stack overflow"<<endl;
        }
    }

    void pop(){
        if(top>=0){
            top--;
        }
        else{
            cout<<"stack underflow"<<endl;
        }
    }

    int peek(){
        if(top>=0){
            return arr[top];
        }
        else{
            cout<< "stack is empty"<<endl;
            return -1;
        }
    }

    bool isEmpty(){
        if(top == -1){
            return true;
        } else{
            return false;
        }
    }
    void printStack(int elements){
        while(elements > -1){
            cout<<arr[elements]<<" ";
            elements--;
        }
        cout<<endl;

    }


};

int main(){
    Stack self(5);
    self.push(10);
    self.push(20);
    self.push(30);
    self.push(40);
    self.push(50);
    self.printStack(4);
    
    self.pop();
    self.pop();
    self.pop();
    self.pop();
    // self.pop();
    cout<< self.peek()<<endl;
    

}