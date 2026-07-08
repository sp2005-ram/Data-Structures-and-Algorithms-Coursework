//Sri Rama Jayam

#include<bits/stdc++.h>

using namespace std;

bool is_negative_edge(vector<vector<int>>edges, int n, int m){
	vector<long long>distance(n+1, INT_MAX);
	distance[1] = 0;
	for (int i = 1; i <= n-1; ++i){
		for (vector<int>e : edges){
			int u = e[0];
			int v = e[1];
			int w = e[2];
			if (distance[v] > distance[u] + w){
				distance[v] = distance[u] + w;
			}
		}
	}
	for (vector<int> e : edges){
		int u = e[0];
		int v = e[1];
		int w = e[2];
		if (distance[v] > distance[u] + w){
			return true;
		}
	}
	return false;
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n,m;
	cin>>n>>m;
	vector<vector<int>>edges(m);
	for (int i = 0; i < m; ++i){
		int u,v,w;
		cin>>u>>v>>w;
		edges[i] = {u,v,w};
	}
	if (is_negative_edge(edges,n,m)){
		cout<<1<<endl;
	}
	else{
		cout<<0<<endl;
	}
	return 0;
}
