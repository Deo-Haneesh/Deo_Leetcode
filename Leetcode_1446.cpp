#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    int n=s.size();
    int maxi=0;
    int count=0;
    for(int i=1;i<n;i++){
        if(s[i]==s[i-1]){
            count++;
            maxi=max(count,maxi);
        }else{
            count=1;
        }
    }cout<<maxi;
}
