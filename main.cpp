#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  string ans = "";
  ll max_y = 0;
  for (auto i = 0; i < N; ++i) {
    string s;
    ll y;
    cin >> s >> y;

    if (max_y < y) {
      ans = s;
      max_y = y;
    }
  }

  cout << ans;

  return 0;
}
