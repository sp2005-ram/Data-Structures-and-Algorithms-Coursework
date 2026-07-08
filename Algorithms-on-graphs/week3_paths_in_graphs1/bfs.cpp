//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int get_shortest_path(vector<vector<int>>&adj_list, int n, int u, int v){
	vector<int>res;
	queue<int>q;
	vector<int>parent(n+1,-1);
	vector<int>distance(n+1,0);
	int s = u;
	parent[s] = -1;
	vector<bool>visited(n+1,false);
	visited[s] = true;
	q.push(s);
	int shortest_distance = 0;
	while (! q.empty()){
		int current = q.front();
		q.pop();
		res.push_back(current);
		for (int neighbor : adj_list[current]){
			if (! visited[neighbor]){
				visited[neighbor] = true;
				q.push(neighbor);
				distance[neighbor] = distance[current]+1;
				parent[neighbor] = current;
			}	
		}
	}
	if (! visited[v]){
		return -1;
	}
	return distance[v];
	return 0;
}

vector<vector<int>>get_adj_list(vector<vector<int>>edges, int n, int m){
	vector<vector<int>>adj_list(n+1);
	for (int i = 0; i < m; ++i){
		adj_list[edges[i][0]].push_back(edges[i][1]);
		adj_list[edges[i][1]].push_back(edges[i][0]);
	}
	return adj_list;
}

int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<int>>edges(m);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		edges[i] = {u,v};
	}
	int u,v;
	cin>>u>>v;
	vector<vector<int>>adj_list = get_adj_list(edges,n,m);
	int shortest_path = get_shortest_path(adj_list,n,u,v);
	cout<<shortest_path<<endl;
	return 0;
}
