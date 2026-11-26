#include <iostream>
#include <iomanip>
using namespace std;
int maxal(const int ch[],int n) {
    int sum=0;
    int best=0;
    for (int i=0;i<n;i++) {
        sum+=ch[i];
        if (sum > best) {
            best = sum;
        }
    }
    cout<<best;
}
int main () {
    int ch[100],n,p[100];
    cin>>n;
    for (int i=0;i<n;i++) {
        cin>>ch[i];
    }
    cout<<maxal(ch,n);
}