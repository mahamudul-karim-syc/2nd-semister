
#include <bits/stdc++.h>
using namespace std;

#define ll long long int

vector<pair<ll, ll>> v[100005];
ll dis[100005];
ll prent[100005];

class cmp
{
public:
    bool operator()(pair<ll, ll> a, pair<ll, ll> b)
    {
        return a.second > b.second;
    }
};

void dijkstra(ll src)
{
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, cmp> pq;
    pq.push({src, 0});
    dis[src] = 0;

    while (!pq.empty())
    {
        pair<ll, ll> parent = pq.top();
        pq.pop();

        ll node = parent.first;
        ll cost = parent.second;

        for (pair<ll, ll> child : v[node])
        {
            ll childNode = child.first;
            ll childCost = child.second;

            if (cost + childCost < dis[childNode])
            {
                dis[childNode] = cost + childCost;
                pq.push({childNode, dis[childNode]});
                prent[childNode] = node;
            }
        }
    }
}

int main()
{
    ll n, e;
    cin >> n >> e;

    while (e--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        v[a].push_back({b, c});
        v[b].push_back({a, c});
    }

    for (ll i = 1; i <= n; i++)
    {
        dis[i] = LLONG_MAX;
        prent[i] = -1;
    }

    dijkstra(1);
    if (dis[n] == LLONG_MAX)
    {
        cout << "-1" << endl;
    }
    else
    {
        ll node = n;
        vector<ll> path;
        while (node != -1)
        {
            path.push_back(node);
            node = prent[node];
        }
        reverse(path.begin(), path.end());
        for (auto x : path)
        {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}