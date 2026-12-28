#pragma once
#include <vector>

namespace kt{

class Elevator{
    public:
        static constexpr int MAX_FLOOR = 10;
       

    private:
        int WeightLimit = 1000;
        int ActualWeight;
        int ElevatorID;
        int CurrentFloor=0;
        int MinFloor;
        std::vector<int> QueuedFloors;
        bool Alarm = false;   
};

}