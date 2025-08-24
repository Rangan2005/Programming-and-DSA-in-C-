#include <iostream>
#include <vector>
using namespace std;

int main() {
	// your code goes here
	int T,N;
	cin >> T;
    while(T--){
        cin >> N;
        vector<int> arr(N);
        for(int i=0;i<N;i++){
            cin >> arr[i];
        }
        int c1=0,c2=0;
        for(int i=0;i<N;i++){
            if(arr[i]==1){
                c1++;
            };
            if(arr[i]==2){
                c2++;
            }
        }
        if(c1==0 || c2==0){
            cout << 0 << endl;
        }
        else if(c1%2==0){
            cout << c1/2 << endl;
        }
        else{
            cout << c2 << endl;
        }
    }	
}