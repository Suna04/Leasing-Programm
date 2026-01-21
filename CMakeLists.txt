cmake_minimum_required(VERSION 4.0)
project(ObjektOrientierungLeasing)

set(CMAKE_CXX_STANDARD 20)

add_executable(ObjektOrientierungLeasing main.cpp
        "include/Fahrzeug.h"
        include/FahrzeugTyp.h
        "src/Fahrzeug.cpp"
        include/Auto.h
        include/Motorrad.h
        include/LKW.h
        include/Zug.h
        include/Flugzeug.h)
