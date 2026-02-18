#!/bin/bash
#a bash script to compile, run, and check the memory for my sensor simulation project

#using std = c++17 for cinsistency across systems
echo "Compiling C++ files..."
g++ -Wall -Wextra -std=c++17 *.cpp -o sensor_app

echo "Running sensor_app..."
./sensor_app

#checking for memeory leaks using valgrind
echo "Running sensor_app with Valgrind..."
valgrind --leak-check=full ./sensor_app
