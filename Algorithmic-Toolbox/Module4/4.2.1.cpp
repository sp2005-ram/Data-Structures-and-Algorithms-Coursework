//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

// Search for the element in a sorted array using binary search

int get_index(const vector<int>&nums, int n, int k){
	int left = 0;
	int right = n-1;
	while (left <= right){
		int mid = left + (right-left)/2;
		if (nums[mid] == k){
			return mid;
		}
		else if (nums[mid] < k){
			left = mid+1;
		}
		else{
			right = mid-1;
		}
	}
	return -1;
}

int main(){
	int n,m;
	cin>>n;
	vector<int>nums(n);
	for (int i = 0; i < n; ++i){
		cin>>nums[i];
	}
	cin>>m;
	//vector<int>keys(m);
	for (int i = 0; i < m; ++i){
		int k;
		cin>>k;
		cout<<get_index(nums,n,k)<<' ';
	}
	cout<<endl;
	return 0;
}
