#pragma once
#include "Elevator.hpp"

namespace kt{

class PassengerElevator : public Elevator{
    public:

    static constexpr int MIN_FLOOR= 0;
    static constexpr int WEIGHT_LIMIT  = 750;
    static constexpr double FLOOR_PER_STEP = 1;
    
    PassengerElevator() = default;
    PassengerElevator(int id) : Elevator(id) {}

    int getWeightLimit() const override 
    {
        return WEIGHT_LIMIT; 
    }
    int getMinFloor() const override 
    {
        return MIN_FLOOR; 
    }
    double getFloorsPerStep() const override 
    {
        return FLOOR_PER_STEP; 
    }

};

}