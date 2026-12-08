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

  // Start from node 1 with distance 0
  pq.push({1, 0});

  //set infinity to all nodes
  dList.assign(AdjacencyList.size(), 1e9);
  dList[1] = 0;

  clearQueue();
  printOutput();


  return 0;
}
