#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#include <queue>

using namespace std;

int main() {
    
    //store a singal name and value
    map<string ,int> signals;

    signals ["CLK"] = 1 ;
    signals ["RESET"] = 0 ;
    signals ["DATA"] = 1 ;

    // store the pin number in queue 
    set<int> pins;

    pins.insert(1);
    pins.insert(2);
    pins.insert(3);
    pins.insert(2);

    //Events 
    queue<string> events;

    events.push("Clock Generated !");
    events.push("Reset Tested !");
    events.push("Allowing DATA flow ... ");

    //Results
    vector<string> testResults = {"Passed","Failed","Passed","Passed"};

    //Display Informations
    cout << "\n----- SIMULATION RESULTS ----- \n";

    for (const auto& signal : signals) {
        cout << signal.first << " = "  << signal.second << " \n";
    }

    cout <<  "\n------ Used Pins ----"<< "\n" ;


    for (int pin : pins ) {
        cout << pin << " ";
    }

    cout << " \n----- Simulation Events ---- \n ";
    
    while (!events.empty()) {
        cout << events.front() << "\n";
        events.pop();
    }

//Countig Passed Events 

int passed = count(testResults.begin(),testResults.end(),"Passed");
cout << "Passed : " << passed << endl;
cout << " \n--- RESULTS ---- \n";
for (string results : testResults) {
    cout << results << " \n";
}

cout << endl;
return 0;

}