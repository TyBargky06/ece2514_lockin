#include <iostream>
#include "TrafficLight.h"
int main(){
    TrafficLight defaultLight;
    TrafficLight fastLight(5, 2, 4);
    std::cout << "--- Default light (10/3/7) ---" << std::endl;
    defaultLight.run();
    std::cout << "--- Fast light (5/2/4) ---" << std::endl;
    fastLight.run();
    return 0;
}
