// Problem: C - Different_Neighbor
// Contest: AtCoder - AtCoder Beginner Contest 485
// URL: https://atcoder.jp/contests/abc485/tasks/abc485_c
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
#define ll long long
using namespace std;
void solution() {
	int N; cin>>N;
	vector<int> arr(N),lt(N, INT_MAX), rt(N, INT_MAX);
	for(int i=0; i<N; i++){
		cin>>arr[N];
	}
	for(int st = 0, end = 0; end<N){
		while(end < N && arr[st] == ar[end]){
			end++;
		}
		while(st != end){
			lt[st] = end -st;
			st++;		
			}
	}
	for(int)
	}
	
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int T; cin>>T;
    while(T--){
    solution();
    }
    return 0;
}