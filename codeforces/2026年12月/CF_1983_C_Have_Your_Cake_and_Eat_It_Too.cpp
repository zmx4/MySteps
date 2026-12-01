#include <iostream>
#include <string>
#include <vector>
#include <queue>
#include <cstdint>
#include <map>
#include <algorithm>
#include <stack>
#include <unordered_set>
#include <unordered_map>
#include <set>
#include <cstring>
#include <climits>
#include <iterator>
#include <bitset>
#include <numeric>
#include <array>
#include <cmath>
#define endl "\n"
#define fi first
#define se second
#define pb push_back
#define gcd __gcd
typedef int64_t i64;typedef int32_t i32;using ll = long long;using ull = unsigned long long;using LL = long long;using ULL = unsigned long long;using std::cout, std::bitset, std::cin, std::cerr, std::vector, std::string, std::pair, std::map, std::set, std::priority_queue, std::queue, std::stack, std::sort, std::unordered_map, std::greater,std::unordered_set, std::min, std::max, std::reverse, std::swap, std::abs, std::ostream, std::to_string, std::lower_bound, std::upper_bound, std::deque, std::iota, std::array;
constexpr int inf = 0x3f3f3f3f;constexpr long long INF = 0x3f3f3f3f3f3f3f3f;
ll gcd(ll a, ll b){if (b == 0)return a;return gcd(b, a % b);}
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }
void test(){cout<<"test"<<endl;}
ll log2(ll x) { return 63 - __builtin_clzll(x); }
template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v){os << "[";for (auto it = v.begin(); it != v.end(); ++it){if (it != v.begin())os << ", ";os << *it;}return os << "]";}
template <typename T1, typename T2>
ostream &operator<<(ostream &os, const pair<T1, T2> &p) { return os << "(" << p.first << ", " << p.second << ")"; }
#define dbg(...) cerr << "[" << __LINE__ << "] " << #__VA_ARGS__ << " = ", _dbg(__VA_ARGS__), cerr << endl
void _dbg() {}
template <typename T, typename... Args>
void _dbg(T &&arg, Args &&...args){cerr << arg;if (sizeof...(args) > 0)cerr << ", ";_dbg(args...);}
template <typename T, typename N, typename... Args>
void _dbg(T *arr, N n, Args &&...rest){cerr << "[";for (N i = 0; i < n; ++i){if (i != 0)cerr << ", ";cerr << arr[i];}cerr << "]";if (sizeof...(rest) > 0)cerr << ", ";_dbg(rest...);}
#pragma region solve
#define int long long
namespace solve
{
constexpr int N = 1e5 + 10, M = 1e5 + 10;
inline void Tick()
{
    int n;
    cin >> n;
    vector<int> a(n+1), b(n+1), c(n+1),prea(n+1),preb(n+1),prec(n+1);
    for (int i = 1; i <= n;++i)
    {
        cin >> a[i];
        prea[i] = prea[i-1] + a[i];
    }
    for(int i = 1; i <= n;++i)
    {
        cin >> b[i];
        preb[i] = preb[i-1] + b[i];
    }
    for(int i = 1; i <= n;++i)
    {
        cin >> c[i];
        prec[i] = prec[i-1] + c[i];
    }
    int tot = std::ceil(prea[n] / 3.0);
    int la = 1,ra = lower_bound(prea.begin() + 1, prea.end(), tot) - prea.begin();
    int lb = ra + 1, rb = lower_bound(preb.begin() + 1, preb.end(), tot + preb[ra]) - preb.begin();
    int lc = rb + 1, rc = n;
    auto writeAns = [&]()
    {
        cout << la << " " << ra << " " << lb << " " << rb << " " << lc << " " << rc << endl;
    };
    if(prec[rc] - prec[lc-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }

    la = 1, ra = lower_bound(prea.begin() + 1, prea.end(), tot) - prea.begin();
    lc = ra + 1, rc = lower_bound(prec.begin() + 1, prec.end(), tot + prec[ra]) - prec.begin();
    lb = rc + 1, rb = n;
    if(preb[rb] - preb[lb-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }

    lb = 1, rb = lower_bound(preb.begin() + 1, preb.end(), tot) - preb.begin();
    la = rb + 1, ra = lower_bound(prea.begin() + 1, prea.end(), tot + prea[rb]) - prea.begin();
    lc = ra + 1, rc = n;
    if(prec[rc] - prec[lc-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }

    lb = 1, rb = lower_bound(preb.begin() + 1, preb.end(), tot) - preb.begin();
    lc = rb + 1, rc = lower_bound(prec.begin() + 1, prec.end(), tot + prec[rb]) - prec.begin();
    la = rc + 1, ra = n;
    if(prea[ra] - prea[la-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }

    lc = 1, rc = lower_bound(prec.begin() + 1, prec.end(), tot) - prec.begin();
    la = rc + 1, ra = lower_bound(prea.begin() + 1, prea.end(), tot + prea[rc]) - prea.begin();
    lb = ra + 1, rb = n;
    if(preb[rb] - preb[lb-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }
    
    lc = 1, rc = lower_bound(prec.begin() + 1, prec.end(), tot) - prec.begin();
    lb = rc + 1, rb = lower_bound(preb.begin() + 1, preb.end(), tot + preb[rc]) - preb.begin();
    la = rb + 1, ra = n;
    if(prea[ra] - prea[la-1] >= tot)
    {
        if(lc <= n && lb <= n && la <= n)
        {
            writeAns();
            return;
        }
    }

    cout << -1 << endl;
}
}
#pragma endregion

#pragma region main
signed main()
{
    cin.tie(nullptr)->std::ios::sync_with_stdio(false);
    cout.tie(nullptr);
    // cin.exceptions(cin.failbit | cin.badbit);
#if ONLINE_JUDGE
    char readBuffer[1 << 20];
    cin.rdbuf()->pubsetbuf(readBuffer, sizeof(readBuffer));
#endif
    int T = 1;
    cin >> T;
    while (T--)
    {
        solve::Tick();
    }

    return 0;
}
#pragma endregion