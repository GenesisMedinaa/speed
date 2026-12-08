#include <iostream>
#include <iomanip>
using namespace std;

#include "src/speed.hpp"

int main() {
  AdjacencyList.push_back({});
  AdjacencyList.push_back({{2, 1}, {3, 1}, {5, 1}});
  AdjacencyList.push_back({{4, 1}});
  AdjacencyList.push_back({{5, 1}});
  AdjacencyList.push_back({{3, 1}});
  AdjacencyList.push_back({});

  pq.push({1, 0});
  dList.assign(AdjacencyList.size(), 1e9);
  dList[1] = 0;

  clearQueue();

  for (int i = 1; i < dList.size(); i++) {
    cout << setw(10) << "Starting Node: " << 1 << " Ending Node: " << i << "Shortest Distance: " << dList[i] << endl;
  }
  return 0;
}
