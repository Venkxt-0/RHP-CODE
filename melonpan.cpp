// Problem: C - Melonpan
// Contest: AtCoder - AtCoder Beginner Contest 487
// URL: https://atcoder.jp/contests/abc487/tasks/abc487_c
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
const int diff[4][2] = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};
void solve(){
	int N;cin>>N;
	vector<vector<int>> grid(N, vector<int>(N));
	vector<vector<bool>> vis(N, vector<bool>(N, false));
	queue<tuple<int, int, int>> q;
	for(int row = 0;row < N;row++){
		for(int col = 0;col < N;col++){
			cin>>grid[row][col];
		}
	}
	q.push(make_tuple(0, 0, 1));
	vis[0][0] = true;
	while(!q.empty()){
		auto[row, col, hops] = q.front();
		q.pop();
		int cn = hops + 1;
		for(int i = 0;i < 4;i++){
			int ar = row + diff[i][0], ac = col + diff[i][1];
			if(ar >= 0 && ar < N && ac >= 0 && ac < N && vis[ar][ac] != true){
				if(cn % 2 == 0 && grid[ar][ac] < grid[row][col]){
					if(ar == N-1 && ac == N-1){
						cout<<hops+1;
						return;
					}
					q.push(make_tuple(ar, ac, hops+1));
					vis[ar][ac] = true;
				}
				if(cn % 2 != 0 && grid[ar][ac] > grid[row][col]){
					if(ar == N-1 && ac == N-1){
						cout<<hops+1;
						return;
					}
					q.push(make_tuple(ar, ac, hops+1));
					vis[ar][ac] = true;
				}
			}
		}
	}
	cout<<-1;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve();
}