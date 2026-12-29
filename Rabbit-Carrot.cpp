#include<bits/stdc++.h>
using namespace std;
void solve(){
	int R, C;
	cin>>R>>C;
	queue<tuple<int, int, int>> q;
	int diff[8][2] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}, {-1, 1}, {-1, -1}, {1, -1}, {1, 1}};
	vector<vector<char>> grid(R, vector<char>(C));
	for(int row = 0;row < R;row++)for(int col = 0;col < C;col++){
			cin>>grid[row][col]; 
			if(grid[row][col] == 'R'){
				q.push(make_tuple(row, col, 0));
			}
									        
	while(!q.empty()){
		auto[row, col, hops] = q.front();
		q.pop();
		grid[row][col] = '1';
		for(int i = 0;i < 8;i++){
			int ar = row + diff[i][0], ac = col + diff[i][1];
			if(ar >= 0 && ar < R && ac >= 0 && ac < C && grid[ar][ac] != '1'){
				if(grid[ar][ac] == 'C'){
					cout<<hops+1;
					return;
				}
				q.push(make_tuple(ar, ac, hops+1));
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