//Sri Rama Jayam

#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool is_bipartite(vector<vector<int>>&graph, int n){
	vector<int>color(n+1, -1);
	queue<int>q;
	for (int i = 1; i <= n; ++i){
		if (color[i] == -1){
			color[i] = 0;
			q.push(i);
			while (! q.empty()){
				int node = q.front();
				q.pop();
				for (int neighbor : graph[node]){
					if (color[neighbor] == -1){
						color[neighbor] = 1 - color[node];
						q.push(neighbor);
					}
					else if (color[neighbor] == color[node]){
						return 0;
					}
				}
			}
		}
	}
	return 1;	
}

int main(){
	int n,m;
	cin>>n>>m;
	vector<vector<int>>edges(m);
	vector<vector<int>>graph(n+1);
	for (int i = 0; i < m; ++i){
		int u,v;
		cin>>u>>v;
		edges[i] = {u,v};
	}
	for (int i = 0; i < m; ++i){
		graph[edges[i][0]].push_back(edges[i][1]);
		graph[edges[i][1]].push_back(edges[i][0]);
	}
	cout<<is_bipartite(graph,n)<<endl;
	return 0;
}
