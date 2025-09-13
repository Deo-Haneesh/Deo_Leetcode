#include <bits/stdc++.h>
using namespace std;
int reverse(int x){
    int res=0;
    while(x!=0){
        int l=x%10;
        x=x/10;
        res=res*10+l;
    }return res;
}

int main() {
    int n;
    cin>>n;
    cout<<reverse(n);
}
