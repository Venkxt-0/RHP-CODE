// Problem: C - Skip_Lighting
// Contest: AtCoder - AtCoder Beginner Contest 486
// URL: https://atcoder.jp/contests/abc486/tasks/abc486_c
// Memory Limit: 1024 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
#define ll long long
using namespace std;
void solution() {
	int N; int K;
	string str; 
	cin>>N>>K>>str;
	int count = 0;
	for(int i=0; i<N; i++){
		if (str[i] == 'o'){
			if (i < K){
				count++;
				}
			else {
				
			if(str[i-K] == '.'){
					count++;
				}
				}
			}
		}
		cout<<count<<endl;
		}
	
	
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    //int T; cin>>T;
   // while(T--){
    solution();
   // }
    return 0;
}