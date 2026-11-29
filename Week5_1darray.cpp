#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

int main() {

    // =================================
    // 1D ARRAY - WEEKLY REVENUE
    // =================================

    double revenue[7];
    double totalRevenue = 0;

    string days[7] = {
        "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday", "Sunday"
    };

    cout << "===== WEEKLY REVENUE TRACKER =====\n";

    for (int i = 0; i < 7; i++) {

        cout << "Enter revenue for " << days[i] << ": ";
        cin >> revenue[i];

        totalRevenue = totalRevenue + revenue[i];
    }

    double averageRevenue = totalRevenue / 7;

    cout << "\nTotal Weekly Revenue: "
         << totalRevenue << endl;

    cout << "Average Daily Revenue: "
         << averageRevenue << endl;


    // =================================
    // 2D ARRAY - ROOM OCCUPANCY
    // =================================

    int occupancy[5][10];

    cout << "\n===== ROOM OCCUPANCY =====\n";

    cout << "Enter 1 for occupied and 0 for vacant.\n";

    for (int floor = 0; floor < 5; floor++) {

        cout << "\nFloor " << floor + 1 << endl;

        for (int room = 0; room < 10; room++) {

            cout << "Room " << room + 1 << ": ";
            cin >> occupancy[floor][room];

            while (occupancy[floor][room] != 0 &&
                   occupancy[floor][room] != 1) {

                cout << "Enter only 0 or 1: ";
                cin >> occupancy[floor][room];
            }
        }
    }

    cout << "\n===== FLOOR OCCUPANCY REPORT =====\n";

    for (int floor = 0; floor < 5; floor++) {

        int occupied = 0;
        int vacant = 0;

        for (int room = 0; room < 10; room++) {

            if (occupancy[floor][room] == 1) {
                occupied++;
            }
            else {
                vacant++;
            }
        }

        cout << "Floor " << floor + 1
             << " Occupied: " << occupied
             << " Vacant: " << vacant << endl;
    }


    // =================================
    // 3D ARRAY - MULTIPLE BRANCHES
    // =================================

    int chain[3][5][10];

    int totalOccupied = 0;

    srand(time(0));

    cout << "\n===== HOTEL BRANCH OCCUPANCY =====\n";

    for (int branch = 0; branch < 3; branch++) {

        for (int floor = 0; floor < 5; floor++) {

            for (int room = 0; room < 10; room++) {

                chain[branch][floor][room] = rand() % 2;

                if (chain[branch][floor][room] == 1) {
                    totalOccupied++;
                }
            }
        }
    }

    cout << "Total Occupied Rooms Across All Branches: "
         << totalOccupied << endl;

    return 0;
}
