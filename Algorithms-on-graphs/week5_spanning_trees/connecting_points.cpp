//Sri Rama Jayam
#include <bits/stdc++.h>

using namespace std;

class Point {
private:
    int x, y;

public:
    Point(int x = 0, int y = 0) : x(x), y(y) {}

    int getX() const { return x; }
    int getY() const { return y; }

    double get_distance(const Point& other) const {
        int dx = x - other.x;
        int dy = y - other.y;
        return sqrt(dx * dx + dy * dy);
    }
};

class DSU {
    vector<int> parent, rank;

public:
    DSU(int n) {
        parent.resize(n);
        rank.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int s1 = find(x);
        int s2 = find(y);

        if (s1 == s2)
            return;

        if (rank[s1] < rank[s2])
            parent[s1] = s2;
        else if (rank[s1] > rank[s2])
            parent[s2] = s1;
        else {
            parent[s2] = s1;
            rank[s1]++;
        }
    }
};

bool comparator(const pair<pair<int, int>, double>& a,
                const pair<pair<int, int>, double>& b) {
    return a.second < b.second;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<Point> v(n);

    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        v[i] = Point(x, y);
    }

    vector<pair<pair<int, int>, double>> edges;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            edges.push_back({{i, j}, v[i].get_distance(v[j])});
        }
    }

    sort(edges.begin(), edges.end(), comparator);

    DSU dsu(n);

    double cost = 0.0;

    for (const auto& edge : edges) {
        int a = edge.first.first;
        int b = edge.first.second;

        if (dsu.find(a) != dsu.find(b)) {
            cost += edge.second;
            dsu.unite(a, b);
        }
    }

    cout << fixed << setprecision(9) << cost << '\n';

    return 0;
}
