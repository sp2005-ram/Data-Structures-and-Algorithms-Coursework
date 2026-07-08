//Sri Rama Jayam

#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>
#include<iomanip>

using namespace std;

struct Item{
	int value, weight;
};

double get_max_value(vector<Item>items, int n, int max_weight){
	double max_value = 0;
	int weight = max_weight;
	vector<pair<Item, double>> cost_to_weight(n);
	for (int i = 0; i < n; ++i){
		cost_to_weight[i].first = items[i];
		cost_to_weight[i].second = (double)items[i].value/items[i].weight;
	}
	auto comp = [](pair<Item,double>a, pair<Item,double>b) {
		return a.second > b.second;
	};
	sort(cost_to_weight.begin(), cost_to_weight.end(), comp);
	for (auto &x : cost_to_weight){
		if (x.first.weight <= weight){
			max_value += x.first.value;
			weight-=x.first.weight;
		}
		else{
			max_value += (double)weight/x.first.weight*x.first.value;
			break;
		}
	}
	return max_value;
}

int main(){
	int n, max_weight;
	cin>>n>>max_weight;
	vector<Item>items(n);
	for (int i = 0; i < n; ++i){
		int value, weight;
		cin>>value>>weight;
		items[i] = {value, weight};
	}
	cout<<fixed<<setprecision(4)<<get_max_value(items,n,max_weight)<<endl;
	return 0;
}
