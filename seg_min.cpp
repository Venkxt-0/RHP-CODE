// Problem: Static Range Minimum Queries
// Contest: CSES - CSES Problem Set
// URL: https://cses.fi/problemset/task/1647
// Memory Limit: 512 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
int find(vector<int>& seg, int node, int nl, int nr, int ql, int qr){
	if(nl > qr || nr < ql){
		return INT_MAX;
	}
	if(nl >= ql && nr <= qr){
		return seg[node];
	}
	int mid = (nl+nr) / 2;
	int lmin = find(seg, 2*node, nl, mid, ql, qr);
	int rmin = find(seg, 2*node+1, mid+1, nr, ql, qr);
	return min(lmin, rmin);
}
void solve(){
	int N, Q;
	cin>>N>>Q;
	int newN = 1;
	while(newN < N){
		newN *= 2;
	}
	vector<int> seg(newN+newN, INT_MAX);
	for(int i = newN;i < newN + N;i++){
		cin>>seg[i];
	}
	
	for(int i = newN-1;i > 0;i--){
		seg[i] = min(seg[2*i], seg[2*i+1]);
	}
	N = newN;
	while(Q--){
		int ql, qr;
		cin>>ql>>qr;
		cout<<find(seg, 1, 1, N, ql, qr)<<endl;
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve();
}