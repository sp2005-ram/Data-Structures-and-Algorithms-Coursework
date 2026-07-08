//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

long long int get_max_pairwise_product(vector<int>v, int n){
	long long int max_prod = 1;
	int first_max = 0;
	int first_max_idx = -1;
	int second_max = 0;
	int second_max_idx = -1;
	for (int i = 0; i < n; ++i){
		if (first_max < v[i]){
			first_max = v[i];
			first_max_idx = i;
		}
	}
	for (int i = 0; i < n; ++i){
		if (i != first_max_idx && second_max < v[i]){
			second_max = v[i];
			second_max_idx = i;
		}	
	}
	max_prod = 1LL*first_max*second_max;
	return max_prod;
}

int main(){
	int n;
	cin>>n;
	vector<int>v(n);
	for (int i = 0; i < n; ++i){
		cin>>v[i];
	}
	long long int max_prod = get_max_pairwise_product(v,n);
	cout<<max_prod<<endl;
	return 0;
}	

