#include<iostream>
#include<Elevator.hpp>
#include<PassengerElevator.hpp>
#include<CargoElevator.hpp>
// elevatorcontroller

void printStatus(kt::Elevator& elevator)
{
    std::cout << "Winda " << elevator.getElevatorID()
              << " | pietro: " << elevator.getCurrentFloor()
              << " | cel: " << elevator.getNextFloor()
              << " | kierunek: " << elevator.getDirection()
              << " | waga: " << elevator.getCurrentWeight() << "/" << elevator.getWeightLimit();

    if (elevator.getAreDoorsOpen() == true)
    {
        std::cout << " | drzwi: otwarte";
    }
    else
    {
        std::cout << " | drzwi: zamkniete";
    }

    if (elevator.getAlarm() == true)
    {
        std::cout << " | alarm: TAK";
    }
    else
    {
        std::cout << " | alarm: nie";
    }

    std::cout << "\n";
}

main() { 
    kt::PassengerElevator passenger(1);
    kt::CargoElevator cargo(2);

    passenger.addFloor(3);
    passenger.addFloor(1);
    cargo.addFloor(-2);
    cargo.addFloor(1);

    for (int i = 1; i <= 10; i++)
    {
        passenger.step();
        cargo.step();

        if (i == 4)
        {
            passenger.changeWeight(800);
        }
        if (i == 6)
        {
            passenger.changeWeight(-100);
        }

        std::cout << "Krok " << i << "\n";
        printStatus(passenger);
        printStatus(cargo);
    }

    return 0;
}