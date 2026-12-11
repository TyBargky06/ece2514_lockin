#pragma once
#include <array>
enum class State { GREEN, YELLOW, RED };
class TrafficLight
{
public:
    TrafficLight();                                // default: RED, 10/3/7 seconds
    TrafficLight(int green, int yellow, int red);  // custom durations
    void run();                                    // runs one full cycle of the state machine
private:
    State m_current_state{State::RED};
    std::array<int, 3> m_state_duration{10, 3, 7}; // [0] GREEN, [1] YELLOW, [2] RED
    int m_timer{0};                                // seconds since last state change
};
