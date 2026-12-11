#include "TrafficLight.h"
#include <iostream>
#include <thread>
#include <chrono>
TrafficLight::TrafficLight()
: m_current_state{State::RED}, m_state_duration{10, 3, 7}, m_timer{0} {}
TrafficLight::TrafficLight(int green, int yellow, int red)
: m_current_state{State::RED}, m_state_duration{green, yellow, red}, m_timer{0} {}
void TrafficLight::run(){
    for(int change = 0; change < 3; change++){
        std::size_t index = static_cast<std::size_t>(m_current_state);
        m_timer = 0;
        while(m_timer < m_state_duration[index]){
            switch(m_current_state){
            case State::GREEN:std::cout << "GREEN: "; break;
            case State::YELLOW:std::cout << "YELLOW: ";break;
            case State::RED:std::cout << "RED: ";  break;
            }
            std::cout << m_state_duration[index] - m_timer << " seconds remaining" << std::endl;
            std::this_thread::sleep_for(std::chrono::seconds(1));
            m_timer++;
        }
        switch(m_current_state){
        case State::GREEN:m_current_state = State::YELLOW;break;
        case State::YELLOW:m_current_state = State::RED;break;
        case State::RED:m_current_state = State::GREEN;break;
        }
    }
}
