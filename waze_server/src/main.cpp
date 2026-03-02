#include <iostream>
#include <vector>
#include "Vertex.h"
#include "Edge.h"
#include "Graph.h"
#include "HistoricalStats.h"

int main() {
    // 1. Create a Graph
    Graph cityMap;

    // 2. Create some Vertices (Intersections)
    Vertex* v1 = new Vertex(1, 0, 0);
    Vertex* v2 = new Vertex(2, 10, 10);

    cityMap.vertices.push_back(v1);
    cityMap.vertices.push_back(v2);

    // 3. Create Historical Stats for an Edge
    HistoricalStats stats;
    stats.average_speed = 55.5f;

    // 4. Create an Edge (Road) between v1 and v2
    // Edge(id, from, to, base_length, base_speed_limit, current_travel_time, historical_stats)
    Edge* road1to2 = new Edge(101, v1->id, v2->id, 100, 60.0f, 1.5f, stats);

    // 5. Link the Edge to the Vertices
    v1->out.push_back(road1to2);
    v2->in.push_back(road1to2);

    // 6. Simple Verification Output
    std::cout << "Graph initialized with " << cityMap.vertices.size() << " vertices." << std::endl;
    std::cout << "Vertex " << v1->id << " has " << v1->out.size() << " outgoing edge(s)." << std::endl;
    std::cout << "Edge " << road1to2->id << " connects " << road1to2->from << " to " << road1to2->to << std::endl;
    std::cout << "Historical average speed on this road: " << road1to2->historical_stats.average_speed << " km/h" << std::endl;

    // Cleanup
    delete road1to2;
    delete v1;
    delete v2;

    return 0;
}