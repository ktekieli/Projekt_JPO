cmake_minimum_required(VERSION 3.14)
project(ElevatorSystem LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
add_executable(system_demo
    main.cpp
    src/Elevator.cpp
    src/PassengerElevator.cpp
    src/CargoElevator.cpp
    src/ElevatorController.cpp
)
target_include_directories(system_demo PRIVATE include)