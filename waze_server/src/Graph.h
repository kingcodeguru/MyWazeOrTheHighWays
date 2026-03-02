#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include "Vertex.h"

class Graph {
public:
    Graph() = default;
    ~Graph() = default;
    std::vector<Vertex*> vertices;
};

#endif // GRAPH_H
