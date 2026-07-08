//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int compute_lcs(vector<int>nums1, int n1, vector<int>nums2, int n2){
	vector<vector<int>> dp (n1+1, vector<int>(n2+1, 0));
	for (int i = 1; i <= n1; ++i){
		for (int j = 1; j <= n2; ++j){
			if (nums1[i-1] == nums2[j-1]){
				dp[i][j] = dp[i-1][j-1]+1;
			}
			else{
				dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
			}
		}
	}
	return dp[n1][n2];
}

int main(){
	int n1, n2;
	cin>>n1;
	vector<int>nums1(n1);
	for (int i = 0; i < n1; ++i){
		cin>>nums1[i];
	}
	cin>>n2;
	vector<int>nums2(n2);
	for (int j = 0; j < n2; ++j){
		cin>>nums2[j];
	}
	cout<<compute_lcs(nums1, n1, nums2, n2)<<endl;
	return 0;
}
