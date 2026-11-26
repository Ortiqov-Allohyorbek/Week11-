#include <iostream>
#include <iomanip>
using namespace std;
void shuffle(const int a[],int n,
    const int b[], int m) {
}
int main() {
    int a[500],b[500],n;
    cin>>n;
    int c=0,d=0;
    for (int i=0;i<n;i++) {
     cin>>a[i];
    }
    for (int i=0;i<n;i++) {
        cin>>b[i];
    }
    for (int i=0;i<n;i++){
        cout<<a[i]<<" "<<b[i]<<" ";
    }
}