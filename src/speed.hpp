#include <iostream>
#include <vector>
#include <queue>
#include <iomanip>
using namespace std;

// Defines the structure of an edge in the graph
struct Edge
{
    int neighbor;
    int weight;
};

// Adjacency list representation of the graph
vector<vector<Edge>> AdjacencyList;

// Distance List
vector<int> dList;

// Uses node and keeps track of distance to node
struct distanceNode
{
    int node;
    int distance;
};

// Does the comparison for the priority queue to sort by distance
struct CompareDistance
{
    bool operator()(const distanceNode &a, const distanceNode &b){
        return a.distance > b.distance;
    }
};

//PQ holding previous variables/functions defined
priority_queue<distanceNode, vector<distanceNode>, CompareDistance> pq;

// Function to clear the priority queue and update distances
// Dijkstra's algorithm implementation
int clearQueueforGraphs(int start = 1){

    dList.assign(AdjacencyList.size(), 1e9);
    dList[start] = 0;
    pq.push({start, 0});

    while (!pq.empty()){
        distanceNode current = pq.top();
        pq.pop();

        int u = current.node;
        for (Edge edge: AdjacencyList[u]){

            int w = edge.weight;
            int v = edge.neighbor;
            if(dList[u] + w < dList[v]) {
                dList[v] = dList[u] + w;
                pq.push({v, dList[v]});
            }
        }
    }
    return 0;
}

// Prints a formatted output
void printOutput(){

    cout << setw(10) <<"Starting Node: " << setw(10) << " Ending Node: " << setw(10) << " Output: " << endl;

    // Goes through all pushes in adjacency list
    // Uses dijkstra's to  recalcutale from that node
    for (int j = 1; j < AdjacencyList.size(); j++){
        clearQueueforGraphs(j);

        // If distance is inf return -1 output
        for (int i = 1; i < dList.size(); i++) {
            if (dList[i] == 1e9){
                cout << setw(10) << j << setw(10) << i << setw(10) << -1 << endl;
            }else{
                cout << setw(10) << j << setw(10) << i << setw(10) << dList[i] << endl;
            }
        }
    }
    AdjacencyList.clear();
}

