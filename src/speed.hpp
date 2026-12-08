#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Edge
{
    int neighbor;
    int weight;
};

vector<vector<Edge>> AdjacencyList;

struct distanceNode
{
    int node;
    int distance;
};

struct CompareDistance
{
    bool operator()(const distanceNode &a, const distanceNode &b)
    {
        return a.distance > b.distance;
    }
};

priority_queue<distanceNode, vector<distanceNode>, CompareDistance> pq;

int ClearQueue()
{
    u = current.node;
    w  edge.weight;
    v = edge.neighbor;
    
    while (!pq.empty())
    {
        distanceNode current = pq.top();
        pq.pop();
    }
    for (Edge edge: AdjacencyList(current.node)){

        if(dList[u] + w < dList[v]) {
            dList[v] = dList[u] + w;
            pq.push({v, dList[v]});
        }
    }
    return 0;
}

