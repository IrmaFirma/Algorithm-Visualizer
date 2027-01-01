#pragma once
#include <string>
#include <vector>
#include <nlohmann/json.hpp>

struct Event
{
    std::string type;            // type of event that happened (compare or swap)
    int indexA;                  // index of the first element involved in the event
    int indexB;                  // index of the second element involved in the event
    std::vector<int> arrayState; // current state of the array after the event
};

// inline allows this function to be defined in the header file without causing multiple definition errors during linking
inline void to_json(nlohmann::json &j, const Event &e) // j is the json object we are creating, e is the existing Event object
{
    // each field from e gets coppied to the corresponding json field in j
    j = nlohmann::json{
        {"type", e.type},
        {"indexA", e.indexA},
        {"indexB", e.indexB},
        {"arrayState", e.arrayState}};
}