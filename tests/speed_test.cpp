#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/speed.hpp"
using namespace std;   

TEST_CASE("Benchamrk 5 nodes") {
    int node = 5;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("5 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 10 nodes") {
    int node = 10;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("10 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 50 nodes") {
    int node = 50;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("50 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 100 nodes") {
    int node = 100;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("100 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 200 nodes") {
    int node = 200;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("200 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 300 nodes") {
    int node = 300;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("300 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 400 nodes") {
    int node = 400;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("400 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 500 nodes") {
    int node = 500;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("500 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 600 nodes") {
    int node = 600;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("600 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 700 nodes") {
    int node = 700;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("700 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 800 nodes") {
    int node = 800;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("800 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
    };
}
TEST_CASE("Benchamrk 1000 nodes") {
    int node = 1000;
    AdjacencyList.clear();
    AdjacencyList.resize(node + 1);

    for (int i = 1; i <= node; i++){
        int randV = (rand() % node) + 1; 
        int randW = (rand() % 10) + 1;
        AdjacencyList[i].push_back({randV, randW});
    }
    BENCHMARK("1000 nodes timed"){
        for(int time = 1; time <= node; time++){
            clearQueueforGraphs(time);
        }
        return dList.size();
        };
}
