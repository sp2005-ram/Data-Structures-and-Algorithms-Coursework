//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int compute_lcs(int n1, vector<int>nums1, int n2, vector<int>nums2, int n3, vector<int>nums3){
	vector<vector<vector<int>>> dp(n1+1, vector<vector<int>>(n2+1, vector<int>(n3+1, 0)));
	for (int i = 1; i <= n1; ++i){
		for (int j = 1; j <= n2; ++j){
			for (int k = 1; k <= n3; ++k){
				if (nums1[i-1] == nums2[j-1] && nums2[j-1] == nums3[k-1]){
					dp[i][j][k] = dp[i-1][j-1][k-1] + 1;
				}
				else{
					dp[i][j][k] = max({dp[i-1][j][k], dp[i][j-1][k], dp[i][j][k-1]});
				}
			}
		}
	}
	return dp[n1][n2][n3];
}

int main(){
	int n1, n2, n3;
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
	cin>>n3;
	vector<int>nums3(n3);
	for (int k = 0; k < n3; ++k){
		cin>>nums3[k];
	}
	cout<<compute_lcs(n1,nums1,n2,nums2,n3,nums3)<<endl;
	return 0;
}
