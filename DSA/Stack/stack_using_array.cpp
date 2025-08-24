#include <iostream>
using namespace std;

class stack{
    int c=-1, st[10];
public:
    void push(int n){
        if(c>=9){
            printf("Size Exceeded");
            exit(0);
        }
        c++;
        st[c]=n;
    }
    int top(){
        if(c==-1){
            cout << "Stack is empty" << endl;
            return 0;
        }
        else{
            return st[c];
        }
    }
    void pop(){
        if(c==-1){
            exit(0);
        }
        c--;

    }
    int size(){
        return c+1;
    }
};

int main(){
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    stack s;
    s.push(5);
    s.push(10);
    s.push(20);
    cout << "Top element: " << s.top() << endl;
    s.pop();
    cout << "After pop, top element: " << s.top() << endl;
    cout << "Stack size: " << s.size() << endl;
    return 0;
}