#ifndef EDGE_H
#define EDGE_H

#include "HistoricalStats.h"

class Edge {
public:
    Edge(int id, int from, int to, int base_length, float base_speed_limit, float current_travel_time, HistoricalStats historical_stats)
        : id(id), from(from), to(to), base_length(base_length), base_speed_limit(base_speed_limit),
          current_travel_time(current_travel_time), historical_stats(historical_stats) {}

    int id;
    int from;
    int to;
    int base_length;
    float base_speed_limit;
    float current_travel_time;
    HistoricalStats historical_stats;
};

#endif // EDGE_H
