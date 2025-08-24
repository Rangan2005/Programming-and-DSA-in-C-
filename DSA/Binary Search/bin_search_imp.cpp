#include <iostream>
#include <vector>
using namespace std;

int binSearchIterative(vector<int> arr, int target){
    int start = 0, end = arr.size()-1;
    while(start!=end){
        int mid = (start+end)/2;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid]>target){
            end = mid-1;
        }
        else{
            start = mid+1;
        }
    }
}

int binSearchRecursive(vector<int> arr, int target, int start, int end){
    while(start!=end){
        int mid = (start+end)/2;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid]>target){
            return binSearchRecursive(arr, target, start, mid-1);
        }
        else{
            return binSearchRecursive(arr, target, mid+1, end);
        }
    }
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    int start = 0, end = arr.size()-1;
    int target = 9;
    //int a = binSearchIterative(arr, target);
    int a = binSearchRecursive(arr, target, start, end);
    cout << a;
}