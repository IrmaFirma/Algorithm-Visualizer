#include <iostream>
#include "event.h"
#include <nlohmann/json.hpp>

using namespace std;

using json = nlohmann::json;

int main()
{
    Event event = {"compare", 1, 2, {5, 3, 8, 6, 2}};

    nlohmann::json j = event;

    cout << j.dump(4) << endl;

    return 0;
}