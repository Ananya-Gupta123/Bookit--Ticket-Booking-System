#pragma once
#include<iostream>
#include "../Entity/user.hpp"
#include "../Entity/vehicle.hpp"
#include "fileIO.cpp" 
using namespace std;

template <typename T>
class bookingService {
    public:
    void book(int entId , User userId , string name, string source, string destination);
    void cancelBooking(int entId , int userId);
    void printBooking(int entId , int userId);

    private:
    void saveBooking(T entity); //this is generic for all type of entities

};

// template <typename T>
// void bookingService<T>::book(int entityId, User userId , string name, string source, string destination){
//     Vehicle vehicle;
//     vehicle.vehicleId = entityId;
//     vehicle.name = name;
//     vehicle.source = source;
//     vehicle.destination = destination;
//     vehicle.time = time(NULL);
//     vehicle.seats = {userId};  // Fix: Single braces (no double braces)

//     saveBooking(vehicle);
// }

// template <typename T>
// void bookingService<T>::saveBooking(T entity){
//     fileIO file;
//     file.saveToFile(entity);
// }
