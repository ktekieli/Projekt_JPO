#include "Elevator.hpp"
 namespace kt{

void Elevator::addFloor(int floor)
{
    if(floor < getMinFloor() or floor > MAX_FLOOR)
    {
        return;
    }
    
    for(int i = 0; i < m_QueuedFloors.size(); i++)
    {
        if(m_QueuedFloors[i] == floor)
        {
            return;
        }
    }
    m_QueuedFloors.push_back(floor);
}

void Elevator::changeWeight(int WeightChange)
{
    if(m_DoorsOpen = false or m_CurrentWeight + WeightChange)
    {
        return;
    }

    m_CurrentWeight += WeightChange;

    if(m_CurrentWeight > getWeightLimit())
    {
        m_Alarm = true;
    }
}

void Elevator::step()
{
    if(m_DoorsOpen == true && m_Alarm == false)
    {
        m_DoorsOpen = false;
    }

    if(m_QueuedFloors.empty())
    {
        return;
    }

    if(m_CurrentFloor = m_QueuedFloors.front())
    {
        m_Direction = 0;
        m_DoorsOpen = true;
        m_QueuedFloors.erase(m_QueuedFloors.begin());
        return;
    }
    else if(m_CurrentFloor > m_QueuedFloors.front()){
        m_Direction = -1;
    }
    else{
        m_Direction = 1;
    }

    m_CurrentFloor += m_Direction * getFloorsPerStep();

}
}