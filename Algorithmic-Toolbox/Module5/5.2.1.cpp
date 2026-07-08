//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int min_coin_change(int amount, vector<int>coins){
	vector<int>dp(amount+1, INT_MAX);
	dp[0] = 0;
	for (int i = 1; i <= amount; ++i){
		for (int coin : coins){
			if (i - coin >= 0 && dp[i-coin] != INT_MAX){
				dp[i] = min(dp[i], dp[i-coin]+1);
			}
		}
	}
	return dp[amount];
}	

int main(){
	vector<int>coins = {1,3,4};
	int amount;
	cin>>amount;
	cout<<min_coin_change(amount, coins)<<endl;
	return 0;
}
