#include <algorithm>
#include <iostream>
#include <cstring>
#include <ranges>
using namespace std;
string A, B;
char s1[2005], s2[2005]; // s1=A , s2=B
int edit[2005][2005];
int dp(int i, int j)
{
    if (edit[i][j] != -1)
        return edit[i][j];
    if (i == 0)
        return edit[i][j] = j;
    if (j == 0)
        return edit[i][j] = i;
    int bonus = 1;
    if (s1[i] == s2[j])
        bonus = 0;
    return edit[i][j] = min(min(dp(i - 1, j) + 1, dp(i, j - 1) + 1), dp(i - 1, j - 1) + bonus);
}
int main()
{
    string a,b;
    int dss,ddd;
    cin>>a>>b;
    cout << a << b;
    ranges::sort(a);
    return 0;
}
