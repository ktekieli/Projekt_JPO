#pragma once
#include <vector>

namespace kt{

class Elevator{
    private:
        int m_CurrentWeight = 0;
        int m_ElevatorID = 0;
        double m_CurrentFloor=0;
        std::vector<int> m_QueuedFloors;
        bool m_Alarm = false;
        int m_Direction = 0;
        bool m_DoorsOpen = false;
    
    protected:
        Elevator() = default;
        Elevator(int id) : m_ElevatorID(id) {}
    
    public:
        static constexpr int MAX_FLOOR = 10;
        virtual int getWeightLimit() const = 0;
        virtual int getMinFloor() const = 0;
        virtual double getFloorsPerStep() const = 0;
        
        int getElevatorID() const
        {
            return m_ElevatorID;
        }

        int getCurrentWeight() const
        {
            return m_CurrentWeight;
        }

        double getCurrentFloor() const
        {
            return m_CurrentFloor;
        }

        int getNextFloor() const
        {
            if(m_QueuedFloors.empty())
            {
                return m_CurrentFloor;
            }
            return m_QueuedFloors.front();
        }

        bool getAlarm() const
        {
            return m_Alarm;
        }

        int getDirection() const
        {
            return m_Direction;
        }
        bool getAreDoorsOpen() const
        {
            return m_DoorsOpen;
        }

        void step();
        void addFloor(int Floor);
        void changeWeight(int WeightChange);


        virtual ~Elevator() = default;
 
};

}