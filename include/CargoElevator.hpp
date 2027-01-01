#pragma once
#include "Elevator.hpp"

namespace kt{

class CargoElevator : public Elevator{
    public:
    
    static constexpr int MIN_FLOOR= -2;
    static constexpr int WEIGHT_LIMIT  = 1500;
    static constexpr double FLOOR_PER_STEP = 0.5;

    CargoElevator() = default;
   CargoElevator(int id) : Elevator(id) {}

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