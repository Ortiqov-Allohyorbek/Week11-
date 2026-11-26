#include <iostream>
#include <cstring>
using namespace std;
int search(const int nums[], int n, int target) {
    int low=0;
    int high= n-1;
    while (low<=high) {
        int mid=low + (high - low) / 2;
        if (nums[mid]<target) low=mid+1;
        else high=mid-1;
        if (nums[mid] == target) {
            return mid;
        }
    }
}
int main() {
    int s[10000];
    int n,t;
    cin>>n;
    for (int i=0;i<n;i++) cin>>s[i];
    cin>>t;
    cout<<search(s,n,t);
}