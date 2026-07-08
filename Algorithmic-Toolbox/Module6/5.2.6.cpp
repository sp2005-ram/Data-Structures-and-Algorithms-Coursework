//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int get_max_weight(vector<int>weight, int n, int W){
	vector<vector<int>>dp(W+1, vector<int>(n+1,0)); 
	for (int i = 1; i <= n; ++i){
		for (int w = 1; w<=W; ++w){
			dp[w][i] = dp[w][i-1];
			if (weight[i-1] <= w){
				int val = dp[w-weight[i-1]][i-1] + weight[i-1];
				if (val <= W && dp[w][i] < val){
					dp[w][i] = val;
				}
			}
			//cout<<dp[w][i]<<' ';
		}
		//cout<<endl;
	}
	return dp[W][n];
}

int main(){
	int n, W;
	cin>>W>>n;
	vector<int>weight(n);
	for (int i = 0; i < n; ++i){
		cin>>weight[i];
	}
	cout<<get_max_weight(weight, n, W)<<endl;
	return 0;
}
