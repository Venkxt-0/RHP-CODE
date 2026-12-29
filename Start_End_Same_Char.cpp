// String Given: S -> Find he number of substrings that start and end with same chracters.
//Size of String <= 10^5

#include <bits/stdc++.h>
#define ll long long
using namespace std;
void solution() {
	string S;cin>>S;
	map<char, long long> freq;
	long long ans = 0;
	for(char c: S){
		ans+=freq[c];
		freq[c]++;
	}
	cout<<ans<<endl;
	}
	
int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    solution();
    return 0;
}