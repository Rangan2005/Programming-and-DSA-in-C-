#include <iostream>
#include <vector>
#include <map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    vector<int> f;
    map<int, int> mpp;
    for (int i = 0; i < nums.size(); i++) {
        int first = nums[i];
        int more = target - first;
        if (mpp.find(more) != mpp.end()) {
            f.push_back(i);
            f.push_back(mpp[more]);
            return f; 
        }
        mpp[first] = i;
    }
    return f; 
}

int main() {
    int target,n;
    cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cin>>target; 

    vector<int> result = twoSum(nums, target);

    if (!result.empty()) {
        cout << "Indices: " << result[0] << " and " << result[1] << endl;
        cout << "Numbers: " << nums[result[0]] << " and " << nums[result[1]] << endl;
    } else {
        cout << "No two numbers found that sum to the target." << endl;
    }
    return 0;
}