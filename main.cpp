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

  
  clearQueueforGraphs();
  printOutput();

  AdjacencyList.push_back({});
  AdjacencyList.push_back({2, 1}, {3, 1});
  AdjacencyList.push_back({4, 1});
  AdjacencyList.push_back({1, 1}, {5, 1}, [7, 1]);
  AdjacencyList.push_back({});
  AdjacencyList.push_back({});
  AdjacencyList.push_back({});
  AdjacencyList.push_back({});






  return 0;
}
