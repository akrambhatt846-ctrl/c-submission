#include <iostream>
#include <cstring>
using namespace std;

class Train {
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];

    static int trainCount;

public:
    
    Train() {
        trainNumber = 0;
        strcpy(trainName, "");
        strcpy(source, "");
        strcpy(destination, "");
        strcpy(trainTime, "");
    }

    
    Train(int num, const char* name, const char* src, const char* dest, const char* time) {
        trainNumber = num;
        strcpy(trainName, name);
        strcpy(source, src);
        strcpy(destination, dest);
        strcpy(trainTime, time);
        trainCount++;
    }

  
    ~Train() {
        if (trainNumber != 0)
            trainCount--;
    }

    
    void setTrainNumber(int num) { trainNumber = num; }
    void setTrainName(const char* name) { strcpy(trainName, name); }
    void setSource(const char* src) { strcpy(source, src); }
    void setDestination(const char* dest) { strcpy(destination, dest); }
    void setTrainTime(const char* time) { strcpy(trainTime, time); }

    int getTrainNumber() { return trainNumber; }

 
    void inputTrainDetails() {
        cout << "Enter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10);

        trainCount++;
    }


    void displayTrainDetails() {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    static int getTrainCount() {
        return trainCount;
    }
};

int Train::trainCount = 0;



class RailwaySystem {
private:
    Train trains[100];
    int totalTrains;

public:
    RailwaySystem() {
        totalTrains = 0;
    }

    void addTrain() {
        if (totalTrains >= 100) {
            cout << "Train limit reached!" << endl;
            return;
        }
        cout << "\n--- Add New Train ---\n";
        trains[totalTrains].inputTrainDetails();
        totalTrains++;
    }

    void displayAllTrains() {
        if (totalTrains == 0) {
            cout << "No Train Records Available!\n";
            return;
        }

        for (int i = 0; i < totalTrains; i++) {
            cout << "\nTrain " << i + 1 << " Details:\n";
            trains[i].displayTrainDetails();
        }
    }

    void searchTrainByNumber(int number) {
        for (int i = 0; i < totalTrains; i++) {
            if (trains[i].getTrainNumber() == number) {
                cout << "\nTrain Found!\n";
                trains[i].displayTrainDetails();
                return;
            }
        }
        cout << "Train with number " << number << " not found!\n";
    }
};



int main() {
    RailwaySystem system;
    int choice;

    cout << "Enter at least 3 initial train records:\n";
    for (int i = 0; i < 3; i++) {
        system.addTrain();
    }

    do {
        cout << "\n--- Railway Reservation System Menu ---\n";
        cout << "1. Add New Train Record\n";
        cout << "2. Display All Train Records\n";
        cout << "3. Search Train by Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            system.addTrain();
        }
        else if (choice == 2) {
            system.displayAllTrains();
        }
        else if (choice == 3) {
            int num;
            cout << "Enter Train Number to search: ";
            cin >> num;
            system.searchTrainByNumber(num);
        }
        else if (choice == 4) {
            cout << "Exiting the system. Goodbye!\n";
        }
        else {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}
