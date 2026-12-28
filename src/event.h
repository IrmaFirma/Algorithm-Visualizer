#pragma once
#include <string>
#include <vector>

struct Event{
    std::string type; // type of event that happened (compare or swap)
    int indexA; // index of the first element involved in the event
    int indexB; // index of the second element involved in the event
    std::vector<int> arrayState; // current state of the array after the event
};