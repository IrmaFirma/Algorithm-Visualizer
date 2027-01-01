#include <iostream>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

int main()
{
    json event = {
        {"type", "compare"},
        {"indexA", 2},
        {"indexB", 3},
        {"arrayState", {5, 2, 8, 1, 4}}};

    std::cout << event.dump(4) << std::endl;

    return 0;
}