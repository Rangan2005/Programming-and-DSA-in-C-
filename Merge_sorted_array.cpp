#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int i = 0, j = 0;
    vector<int> nums;
    while (i < m && j < n) {
        if (nums1[i] < nums2[j]) {
            nums.push_back(nums1[i]);
            i++;
        } else {
            nums.push_back(nums2[j]);
            j++;
        }
    }
    while (i < m) {
        nums.push_back(nums1[i]);
        i++;
    }
    while (j < n) {
        nums.push_back(nums2[j]);
        j++;
    }
    for (int i = 0; i < nums.size(); i++) {
        nums1[i] = nums[i];
    }
}

int main() {
    vector<int> nums1(6);
    nums1[0] = 1;
    nums1[1] = 3;
    nums1[2] = 5;

    int m = 3;

    vector<int> nums2(3);
    nums2[0] = 2;
    nums2[1] = 4;
    nums2[2] = 6;

    int n = 3;

    merge(nums1, m, nums2, n);

    cout << "Merged array: ";
    for (int i = 0; i < nums1.size(); i++) {
        cout << nums1[i] << " ";
    }
    cout << endl;

    return 0;
}


