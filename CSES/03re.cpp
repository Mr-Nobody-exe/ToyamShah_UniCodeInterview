#include <iostream>
#include <string>
#include <algorithm>

using namespace std;
typedef long long ll;

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    s.reserve(1'000'000); 
    cin >> s;  

    ll n = s.length();
    ll bestCount = 0, count = 1;

    for (ll i = 1; i < n; i++) {
        if (s[i] == s[i-1]) {
            count++;
        } else {
            bestCount = max(bestCount, count);
            count = 1;
        }
    }
    
    bestCount = max(bestCount, count);
    cout << bestCount;
    return 0;
}