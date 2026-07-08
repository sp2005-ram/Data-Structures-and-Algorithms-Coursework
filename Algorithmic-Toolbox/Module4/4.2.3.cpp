//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool get_majority_element(vector<int>nums, int n){
	sort(nums.begin(), nums.end());
	int fast = 0;
	int slow = 0;
	int max_dif = 0;
	//int majority_element = 0;
	int dif = 0;
	for (int fast = 0; fast < n; ++fast){
		if (nums[slow] != nums[fast]){
			dif = fast-slow;
			if (max_dif < dif){
				max_dif = dif;
				//majority_element = nums[slow];
			}
			slow = fast;
		}
	}
	//To ensure the last element that repeats till the end eg [1,2,2,2] is counted
	if (max_dif < n-slow) max_dif = n-slow;
	return (max_dif > n/2) ? 1 : 0;
}

int main(){
	int n;
	cin>>n;
	vector<int>nums(n);
	for (int i = 0; i < n; ++i){
		cin>>nums[i];
	}
	cout<<get_majority_element(nums,n)<<endl;
	return 0;
}
