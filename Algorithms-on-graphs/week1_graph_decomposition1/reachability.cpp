//Sri Rama Jayam

#include<iostream>
#include<vector>

using namespace std;

//Perform DFS on graphs

// For a single Node
//dfsRec -> recursive DFS
void dfsRec(vector<vector<int>> &adj_list, vector<bool>&visited, int node, vector<int> &res){
	visited[node] = true;
	res.push_back(node);
	for (int neighbor : adj_list[node]){
		if (! visited[neighbor]){
			dfsRec(adj_list,visited,neighbor,res);
		}
	}
}

bool DFS(int n, vector<vector<int>>&adj_list,int u, int v){
	vector<bool>visited(n+1,false);
	vector<int>res;
	dfsRec(adj_list, visited, u, res);
	return visited[v];
}


int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<int>>adj_list(n+1);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		adj_list[u].push_back(v);
		adj_list[v].push_back(u);
	}
	int u,v;
	cin>>u>>v;
	for (int i = 1; i <= n; ++i){
		for (int j = 0; j < adj_list[i].size(); j++){
			//cout<<adj_list[i][j]<<' ';
		}
		//cout<<endl;
	}
	cout<<DFS(n,adj_list,u,v)<<endl;
	return 0;
}
