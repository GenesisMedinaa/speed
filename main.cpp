#include <iostream>
using namespace std;

#include "src/speed.hpp"

int main() {

  // Lab sample graph used
  AdjacencyList.push_back({});
  AdjacencyList.push_back({{2, 1}, {3, 1}, {5, 1}});
  AdjacencyList.push_back({{4, 1}});
  AdjacencyList.push_back({{5, 1}});
  AdjacencyList.push_back({{3, 1}});
  AdjacencyList.push_back({});

  
  clearQueueforGraphs();
  printOutput();

  //problem Set 14 graph used
  AdjacencyList.push_back({}); //0
  AdjacencyList.push_back({{2, 1}, {3, 1}}); //1
  AdjacencyList.push_back({{4, 1}}); //2
  AdjacencyList.push_back({{1, 1}, {5, 1}, {6, 1}, {7, 1}}); //3
  AdjacencyList.push_back({{2, 1}, {1, 1}}); //4
  AdjacencyList.push_back({{3, 1}}); //5
  AdjacencyList.push_back({{3, 1}}); //6
  AdjacencyList.push_back({{5, 1}}); //7
  clearQueueforGraphs();
  printOutput();


  return 0;
}
