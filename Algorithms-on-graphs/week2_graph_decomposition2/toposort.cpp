//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>

using namespace std;

// Toplogical Sorting using DFS

void topological_sorting_utils(vector<vector<int>>&adj_list, int node, vector<bool>&visited,stack<int>&st){
	visited[node] = true;
	for (int neighbor : adj_list[node]){
		if (! visited[neighbor]){
			topological_sorting_utils(adj_list, neighbor, visited, st);
		}
	}
	st.push(node);
}

vector<int> topological_sort(int n, vector<vector<int>>&adj_list){
	stack<int>st;
	vector<bool>visited(n+1, false);
	for (int i = 1; i <= n; ++i){
		if (! visited[i]){
			topological_sorting_utils(adj_list, i, visited, st);
		}
	}
	vector<int>ans;
	while (! st.empty()){
		ans.push_back(st.top());
		st.pop();
	}
	return ans;
}

int main(){
	int n, m;
	cin>>n>>m;
	vector<vector<int>>adj_list(n+1);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		adj_list[u].push_back(v); 
	}
	vector<int>ans = topological_sort(n,adj_list);
	for (int num : ans){
		cout<<num<<' ';
	}
	cout<<endl;
	return 0;
}
