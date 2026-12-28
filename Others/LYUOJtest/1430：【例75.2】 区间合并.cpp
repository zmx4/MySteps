#include <bits/stdc++.h>
#define endl "\n"
using ll = long long;
using ull = unsigned long long;
using LL = long long;
using namespace std;
const int inf = 0x3f3f3f3f;
const int N = 1e5+10;

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);

    int n;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i=0;i<n;i++)
    {
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(),a.end());
    int l = a[0].first,r = a[0].second;
    bool flag = true;
    for(int i=1;i<n;i++)
    {
        if(a[i].first > r)
        {
            flag = false;
            break;
        }
        r = max(r,a[i].second);
    }
    if(flag) cout << l << " " << r << endl;
    else cout << "no" << endl;
    return 0;
}