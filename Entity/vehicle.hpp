#pragma once
#include<iostream>
#include<time.h>
#include<vector>
#include "train.hpp"
#include "user.hpp"

using namespace std;

struct Vehicle {
    int vehicleId;
    string vName;
    string vSource;
    string vDestination;
    time_t vTime;
    vector<vector<User>> vSeats;
};

//convert vehicle to "Train" --->
inline Train convertToTrain(Vehicle vehicle){
    Train train;
    train.trainID = vehicle.vehicleId;
    train.tName = vehicle.vName;
    train.tSource = vehicle.vSource;
    train.tDestination = vehicle.vDestination;
    train.time = vehicle.vTime;
    train.seats.resize(vehicle.vSeats.size());
    for(size_t i=0; i < vehicle.vSeats.size() ; i++){
        train.seats[i] = vehicle.vSeats[i];
    }
    return train;

}