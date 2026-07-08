//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

void dfs(int node, vector<vector<int>>&adj_list, vector<bool>&visited){
	visited[node] = true;
	for (int neighbor : adj_list[node]){
		if (!visited[neighbor]){
			dfs(neighbor, adj_list, visited);
		}
	}
}

int get_connected_component_count(vector<vector<int>>&adj_list, int n){
	int connected_component_count = 0;
	vector<bool>visited(n+1,false);
	for (int i = 1; i <= n; ++i){
		if (!visited[i]){
			dfs(i,adj_list,visited);
			connected_component_count++;
		}
	}
	return connected_component_count;
}

int main(){
	int n, m;
	cin>>n>>m;
	vector<vector<int>>adj_list(n+1);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		adj_list[u].push_back(v);
		adj_list[v].push_back(u);
	}
	cout<<get_connected_component_count(adj_list,n)<<endl;
	return 0;
}
