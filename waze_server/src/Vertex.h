#ifndef VERTEX_H
#define VERTEX_H

#include <vector>

// Forward declaration of Edge to avoid circular dependency
class Edge;

class Vertex {
public:
    Vertex(int id, int x, int y) : id(id), x(x), y(y) {}

    std::vector<Edge*> in;
    std::vector<Edge*> out;
    int id;
    int x;
    int y;
};

#endif // VERTEX_H
