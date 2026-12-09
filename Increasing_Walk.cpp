// Problem: E - Increasing Walk
// Contest: AtCoder - AtCoder Beginner Contest 486
// URL: https://atcoder.jp/contests/abc486/tasks/abc486_e
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
void solve(){
	int N, M;
	cin>>N>>M;
	vector<long long> dparr(N+1, 0);
	vector<long long> npu(M);
	vector<long long> npv(M);
	vector<tuple<int, int, int>> edges(M);
	for(int e = 0;e < M;e++){
		int u, v, cost;
		cin>>u>>v>>cost;
		edges[e] = make_tuple(u, v, cost);
	}
	sort(edges.begin(), edges.end(), [](auto& a, auto& b){
		return get<2>(a) < get<2>(b);
	});
	
	
	long long ans = 0LL;
	for(int st = 0, end = 0;st < M;){
		while(end < M && get<2>(edges[st]) == get<2>(edges[end])){
			end++;
		}
		
		for(int i = st;i < end;i++){
			auto[u, v, cost] = edges[i];
			npv[i] = dparr[u] + cost;
			npu[i] = dparr[v] + cost;
			ans = max(ans, max(npu[i], npv[i]));
		}
		
		for(int i = st;i < end;i++){
			auto[u, v, cost] = edges[i];
			dparr[u] = max(dparr[u], npu[i]);
			dparr[v] = max(dparr[v], npv[i]);
		}
		
		st = end;
	}
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;cin>>T;
	while(T--)
	solve();
}