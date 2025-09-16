#pragma once
#include<iostream>
#include "Entity/train.hpp"
#include "Entity/user.hpp"
#include "Entity/vehicle.hpp"
#include "Service/bookingService.hpp"
#include "Service/bookingServiceMain.cpp"
using namespace std;

int main(){

    int userId;
    string userName;
    string userAadharCard;

    cout<<"Enter User ID : ";
    cin>> userId;
    cout<<"Enter name : ";
    cin>> userName;
    cout<<"Enter Aadhar Card Number : ";
    cin>> userAadharCard;
    // cout<<"Enter User ID : ";
    // cin>> userId;

    vector<Vehicle> vehicles;

    cout<<"Enter the option : "<<endl;
    cout<<"Enter 1 to book the train "<<endl;
    int option;
    cin>> option;

    switch(option) {
        case 1: {
            int trainId;
            string trainName, source, destination;

            cout<<"Enter Train ID : ";
            cin>> trainId;
            cout<<"Enter Train name : ";
            cin>> trainName;
            cout<<"Enter Source Station : ";
            cin>> source;
            cout<<"Enter Destination Station : ";
            cin>> destination;

            User user = {userId, userName, userAadharCard, vehicles};
            bookingService<Vehicle> service;
            service.book(trainId, user, trainName, source, destination);

            cout<<"Train booked Successfully! " << endl;
            
        }
        default:
            cout<<"Invalid option :(" <<endl;
            break;
    }

    return 0;
}