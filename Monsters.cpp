// Problem: D - Monsters
// Contest: AtCoder - AtCoder Beginner Contest 486
// URL: https://atcoder.jp/contests/abc486/tasks/abc486_d
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
#define ll long long
using namespace std;
void solution() {
	
	int N; cin>>N;
	int initL= 1;
	vector <long long> dp(6001, 9e12L);
	dp[0] = dp[1] = 0;
	vector<pair<int,int>> M(N);
	for (int i=0; i<N; i++){
		int L;cin>>L;
		int P; cin>>P;
		M[i]=(make_pair(L,P));
	}
	for (int j=0; j<N; j++){
		if (M[j].first <= initL){
			
			for (int i= initL; i>=M[j].first; i--){
					long long tempM= M[j].second + dp[i];
					dp[i+1] = min(dp[i+1], tempM);
					
			}
			initL++;
			
			//TC+= min(tempM, dp[j]);
		}
		
		
	}
	
	if (initL>=M[N-1].first)cout<<dp[M[N-1].first]+M[N-1].second<<endl;
	else cout<<-1;
	
	
	}
	
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    //int T; cin>>T;
    //while(T--){
    solution();
    //}
    return 0;
}