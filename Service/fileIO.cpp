#include<iostream>
#include "../external/json.hpp"

using namespace std;
using json = nlohmann::json;

template <typename T>
class FileIO {
    private:
        const string file_name = "db.json";
    public:
        void saveToFile(T entity){
            json j;
            ifstream file(file_name);

            if(file.is_open()){
                file >> j;
                file.close();
            }
            json entityJson = {
                {"trainID" , entity.trainID},
                {"tName" , entity.tName},
                {"tSource" , entity.tSource},
                {"tDestination" , entity.tDestination},
                {"time", entity.time},
                {"seats" , entity.seats}
            };
            j.push_back(entityJson);

            ofstream outFile(filename);
            outFile << j.dump(4);
            outFile.close();
        }

        vector<T> readFromFile(){
            vector<T> entities;
            ifstream file(filename);

            if (!file.is_open()){
                return entities;
            }

            json j;
            file >> j;
            file.close();
            

            //making this generic, so values will save in vehicle
            for(const auto& item : j){
                T entity;
                entity.vehicleID = item["trainID"];
                entity.vName = item["tName"];
                entity.vSource = item["tSource"];
                entity.vDestination = item["tDestination"];
                entity.vTime = item["time"];
                entity.vSeats = item["seats"].get<vector<vector<int>>>();
                entity.push_back(entity);
            }

            return entities;
        }


};