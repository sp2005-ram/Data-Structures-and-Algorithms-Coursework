//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

int get_index(vector<int>nums, int n, int k){
	int left = 0;
	int right = n-1;
	int ans = -1;
	while (left <= right){
		int mid = left + (right-left)/2;
		if (nums[mid] == k){
			ans = mid;
			right = mid-1;
		}
		else if (nums[mid] < k){
			left = mid+1;
		}
		else{
			right = mid-1;
		}
	}
	return ans;
}

int main(){
	int n, m;
	cin>>n;
	vector<int>nums(n);
	for (int i = 0; i < n; ++i){
		cin>>nums[i];
	}
	cin>>m;
	for (int i = 0; i < m; ++i){
		int x;
		cin>>x;
		cout<<get_index(nums,n,x)<<' ';
	}
	cout<<endl;
	return 0;
}
