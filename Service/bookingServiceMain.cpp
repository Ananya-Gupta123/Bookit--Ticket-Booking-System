#include "bookingService.hpp" //when we include our own header file, it automatic include that's header file in this..
#include "../Entity/train.hpp"
#include "../Entity/user.hpp"
#include "../Entity/vehicle.hpp"
#include "fileIO.cpp"   
template <typename T>
void bookingService<T>::book(int entityId, User userId , string name, string source, string destination){
    Vehicle vehicle;
    vehicle.vehicleId = entityId;
    vehicle.vName = name;
    vehicle.vSource = source;
    vehicle.vDestination = destination;
    vehicle.vTime = time(NULL);
    vehicle.vSeats = {User};  

    saveBooking(vehicle);


}

template <typename T>
void bookingService<T>::saveBooking(T entity) {
    FileIO file;
    file.saveToFile(entity);
}