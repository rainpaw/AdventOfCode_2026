// Dusty Shed P2
#include <iostream>
#include <map>
#include <vector>
#include <utility>

int main()
{
  std::map<int,int> freq;
  int n{};
  while(std::cin >> n){
    freq[n]++;
  }
  std::vector<std::pair<int,int>> items(freq.begin(), freq.end());
  sort(items.begin(), items.end(),
     [](auto &a, auto &b) {
         return a.second < b.second;
     });
  long long product = 1;
  for (int i = 0; i < 3 && i < items.size(); i++) {
      product *= items[i].first;
  }
  std::cout << product << "\n";
  return 0;
}
