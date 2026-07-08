//Sri Rama Jayam

#include<bits/stdc++.h>

using namespace std;

void solve(vector<vector<pair<int,int>>>&adj_list, int n, int s, int ds){
	// Dijkstra's Algorithm
	priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long,int>>>pq;
	vector<long long>distance(n, INT_MAX);
	distance[s-1] = 0;
	pq.push({0,s-1});
	while (! pq.empty()){
		pair<long long, int>x = pq.top();
		pq.pop();
		long long d = x.first;
		int u = x.second;
		if (d > distance[u]){
			continue;
		}
		for (pair<int,int>p : adj_list[u]){
			int v = p.first;
			int w = p.second;
			if (distance[v] > distance[u] + w){
				distance[v] = distance[u] + w;
				pq.push({distance[v], v});
			}
		}
	}
	if (distance[ds-1] == INT_MAX){
		cout<<-1<<endl;
	}
	else{
		cout<<distance[ds-1]<<endl;
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n,m;
	cin>>n>>m;
	vector<vector<pair<int,int>>>adj_list(n);
	for (int i = 0; i < m; ++i){
		int u,v, w;
		cin>>u>>v>>w;
		adj_list[u-1].push_back({v-1, w});
	}
	// Source and Destination
	int s, ds;
	cin>>s>>ds;
	solve(adj_list,n,s,ds);
	return 0;
}
