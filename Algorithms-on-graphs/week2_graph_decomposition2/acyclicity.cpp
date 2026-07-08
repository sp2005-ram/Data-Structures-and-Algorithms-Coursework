//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>

using namespace std;

bool is_cyclic(int node, vector<vector<int>>&adj_list, vector<bool>&visited, vector<bool>&recursion_stack){
	visited[node] = true;
	recursion_stack[node] = true;
	for (int neighbor : adj_list[node]){
		if (! visited[neighbor]){
			if (is_cyclic(neighbor, adj_list, visited, recursion_stack)){
				return true; //Continue the recursion
			}
		}
		else if (recursion_stack[neighbor]){
			return true;
		}	
	}
	recursion_stack[node] = false;
	return false;
}

bool has_cycle(int n, vector<vector<int>>&adj_list){
	vector<bool>visited(n+1, false);
	vector<bool>recursion_stack(n+1,false);
	for (int i = 1; i <= n; ++i){
		if (! visited[i]){
			if (is_cyclic(i, adj_list, visited, recursion_stack)){
				return true;
			}
		}
	}
	return false;
}

int main(){
	int n, m;
	cin>>n>>m;
	vector<vector<int>>adj_list(n+1);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		adj_list[u].push_back(v); //Directed graph only one push_back
	}
	cout<<has_cycle(n,adj_list)<<endl;
	return 0;
}
