//stack : push,pop,isEmpty

#include<bits/stdc++.h>
using namespace std;

template<class emni>
class Stack{
    private:
        const static int max=5;
        emni array[max];
        int top=-1;
        int size=0;
    public:
        void push(emni e){
            if(top==max-1){
                cout<<"Stack is already filled up"<<endl;
                return;
            }
            top++;
            array[top]=e;
            size++;
        }
        void pop(){
            if(top==-1){
                cout<<"Stack is already empty"<<endl;
                return;
            }
            top--;
            size--;
        }
        bool isEmpty(){
            if(top==-1){
                return true;
            }
            return false;
        }
        int displaySize(){
            return size;
        }
};

int main(){
    Stack<int>iStack;
    Stack<double>dStack;
    Stack<char>cStack;
    iStack.push(10);
    cout<<iStack.displaySize()<<endl;
    cout<<iStack.isEmpty()<<endl;
    iStack.push(20);
    cout<<iStack.displaySize()<<endl;
    cout<<iStack.isEmpty()<<endl;
    iStack.push(30);
    cout<<iStack.displaySize()<<endl;
    cout<<iStack.isEmpty()<<endl;
    iStack.pop();
    iStack.pop();
    cout<<iStack.displaySize()<<endl;
    dStack.push(2.1);
    cout<<dStack.displaySize()<<endl;
    cout<<dStack.isEmpty()<<endl;
    dStack.push(3.1);
    cout<<dStack.displaySize()<<endl;
    cout<<dStack.isEmpty()<<endl;
    dStack.push(7.1);
    cout<<dStack.displaySize()<<endl;
    cout<<dStack.isEmpty()<<endl;
    dStack.pop();
    dStack.pop();
    cout<<dStack.displaySize()<<endl;
    cStack.push('x');
    cout<<cStack.displaySize()<<endl;
    cout<<cStack.isEmpty()<<endl;
    cStack.push('z');
    cout<<cStack.displaySize()<<endl;
    cout<<cStack.isEmpty()<<endl;
    cStack.push('k');
    cout<<cStack.displaySize()<<endl;
    cout<<cStack.isEmpty()<<endl;
    cStack.pop();
    cStack.pop();
    cout<<cStack.displaySize()<<endl;
    return 0;
}