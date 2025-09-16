#pragma once
#include<iostream>
#include<string>
#include<time.h>
#include<vector>
#include "user.hpp"
// #include "vehicle.hpp"
using namespace std;

struct Train {
    int trainID;
    string tName;
    string tSource;
    string tDestination;
    time_t time;
    vector<vector<User>> seats;
};