// used to find if a is ancestor of b or not that is they are on the u is ancestor of v ⇔ tin[u] ≤ tin[v] && tout[v] ≤ tout[u].
#include <bits/stdc++.h>
using namespace std;

const int NMAX = 200005;
vector<int> adj[NMAX];
int tin[NMAX], tout[NMAX], timer = 0;

void dfs(int u, int p) {
    tin[u] = ++timer;
    for (int v : adj[u]) {
        if (v != p) dfs(v, u);
    }
    tout[u] = ++timer;
}

bool isAncestor(int u, int v) {
    return tin[u] <= tin[v] && tout[v] <= tout[u];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;
    for (int i = 0; i < N - 1; i++) {
        int A, B;
        cin >> A >> B;
        adj[A].push_back(B);
        adj[B].push_back(A);
    }

    dfs(1, -1); // root at King’s Mansion

    int Q;
    cin >> Q;
    while (Q--) {
        int type, X, Y;
        cin >> type >> X >> Y;
        if (type == 0) {
            // Bob goes towards root
            cout << (isAncestor(X, Y) ? "YES\n" : "NO\n");
        } else {
            // Bob goes away from root
            cout << (isAncestor(Y, X) ? "YES\n" : "NO\n");
        }
    }
    return 0;
}
