#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
	cin>>n;
	vector<int>v(n);
	for(int i=0;i<n;i++){
	    cin>>v[i];
	}
	sort(v.begin(),v.end());
	int count=1;
	int maxi=0;
	for(int i=1;i<n;i++){
	    if(v[i]==v[i-1]){
	        continue;
	    }
	    if(v[i]==v[i-1]+1){
	        count++;
	        maxi=max(count,maxi);
	    }else{
	        count=1;
	    }
	}cout<<maxi;
}
