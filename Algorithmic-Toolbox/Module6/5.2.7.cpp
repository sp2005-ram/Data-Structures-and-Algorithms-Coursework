//Sri Rama Jayam

#include<iostream>
#include<vector>
//#include<algorithm>
#include<utility>
using namespace std;

bool subset_sum(vector<int>nums, int n, int target){
	vector<vector<vector<bool>>>dp(n+1, vector<vector<bool>>(target+1,vector<bool>(target+1,0)));
	for (int i = 0; i <= n; ++i){
		dp[i][0][0] = 1;
	}
	for (int i = 1; i <= n; ++i){
		for (int sum1 = 0; sum1 <= target; ++sum1){
			for (int sum2 = 0; sum2 <= target; ++sum2){
				dp[i][sum1][sum2] = dp[i-1][sum1][sum2];
				if (nums[i-1] <= sum1){
					dp[i][sum1][sum2] = dp[i][sum1][sum2] || dp[i-1][sum1-nums[i-1]][sum2];
				}
				if (nums[i-1] <= sum2){
					dp[i][sum1][sum2] = dp[i][sum1][sum2] || dp[i-1][sum1][sum2-nums[i-1]];
				}
			}	
		}
	}
	return dp[n][target][target];
}

bool is_possible_to_split(vector<int>nums, int n){
	//sort(nums.begin(), nums.end());
	int total_sum = 0;
	for (int i = 0 ; i < n; ++i){
		total_sum+=nums[i];
	}
	if (total_sum%3 != 0) return 0;
	int target = total_sum/3;
	if (! subset_sum(nums,n,target)){
		return 0;	
	}
	return 1;
}

int main(){
	int n;
	cin>>n;
	vector<int>nums(n);
	for (int i = 0; i < n; ++i){
		cin>>nums[i];
	}
	cout<<is_possible_to_split(nums, n)<<endl;
	return 0;
}
