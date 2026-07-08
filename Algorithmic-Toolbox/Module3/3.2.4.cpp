//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

long long int max_advertisement_revenue(vector<int>clicks, vector<int>prices){
	long long int max_price = 0;
	sort(clicks.begin(), clicks.end());
	sort(prices.begin(), prices.end());
	for (int i = 0; i < clicks.size(); ++i){
		max_price+=1LL*clicks[i]*prices[i];
	}
	return max_price;
}

int main(){
	int n;
	cin>>n;
	vector<int>clicks(n);
	vector<int>prices(n);
	for (int i = 0; i < n; ++i){
		cin>>clicks[i];
	}
	for (int i = 0; i < n; ++i){
		cin>>prices[i];
	}
	long long int max_price = max_advertisement_revenue(clicks, prices);
	cout<<max_price<<endl;
	return 0;
}
