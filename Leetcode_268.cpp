#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
	vector<int>v(n);
	for(int i=0;i<n;i++){
	    cin>>v[i];
	}
	int ns=n*(n+1)/2;
	int gs=0;
	for(int i=0;i<n;i++){
	    gs+=v[i];
	}cout<<ns-gs;
}
