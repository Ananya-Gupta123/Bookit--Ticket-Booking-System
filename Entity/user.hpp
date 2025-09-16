#pragma once
#include<iostream>
#include<string>
#include<vector>
#include "vehicle.hpp"
using namespace std;
struct User {
    int userId;
    string Uname;
    string aadharNum;
    //int age;
    vector<Vehicle> seat;
};