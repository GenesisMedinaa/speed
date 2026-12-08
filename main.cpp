#include <iostream>
using namespace std;

#include "src/speed.hpp"

int main() {
  AdjacencyList.push_back({});
  AdjacencyList.push_back({{2, 1}, {3, 1}, {5, 1}});
  AdjacencyList.push_back({{4, 1}});
  AdjacencyList.push_back({{5, 1}});
  AdjacencyList.push_back({{3, 1}});
  AdjacencyList.push_back({});

//set infinity to starts of everything
  vector<int> dList(AdjacencyList.size(), 1e9);
  dList[1] = 0;
  pq.push({1, 0});
}
