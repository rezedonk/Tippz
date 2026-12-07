#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, amount;
    cin >> n;
    vector<int> c(n);
    for (int& x : c) cin >> x;
    cin >> amount;

    vector<int> dp(amount + 1, amount + 1);
    dp[0] = 0;
    for (int i = 1; i <= amount; i++)
        for (int x : c)
            if (x <= i) dp[i] = min(dp[i], dp[i - x] + 1);

    cout << (dp[amount] == amount + 1 ? 0 : dp[amount]);
}
