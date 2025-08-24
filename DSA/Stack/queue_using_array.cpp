#include <iostream>
using namespace std;

class queue{
    int start=-1, end=-1, currSize=0, q[10];
public:
    void push(int n){
        if(currSize>=10){
            printf("Size Exceeded");
            exit(0);
        }
        if(currSize==0){
            start=0;
            end=0;
        }
        else{
            end=(end+1)%10;
        }
        q[end]=n;
        currSize++;
    }
    int top(){
        if(currSize==0){
            cout << "Stack is empty" << endl;
            return 0;
        }
        return q[start];
    }
    void pop(){
        if(currSize==0){
            cout << "Stack is empty" << endl;
            exit(0);
        }
        if(currSize==1){
            start=-1;
            end=-1;
        }
        else{
            start = (start + 1)%10;
        }
        currSize--;
    }
    int size(){
        return currSize;
    }
};

int main(){
    queue q;
    q.push(5);
    q.push(10);
    q.push(20);
    cout << "Top element: " << q.top() << endl;
    q.pop();
    cout << "After pop, top element: " << q.top() << endl;
    cout << "Queue size: " << q.size() << endl;
    return 0;
}