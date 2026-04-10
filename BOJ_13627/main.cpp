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

  ll N, R;
  cin >> N >> R;

  set<ll> returned{};
  while (0 < (R--)) {
    ll x;
    cin >> x;

    returned.insert(x);
  }

  if (returned.size() == N) {
    cout << "*";
    return 0;
  }

  for (auto i = 1; i <= N; ++i) {
    if (returned.contains(i)) continue;

    cout << i << ' ';
  }

  return 0;
}
