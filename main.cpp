#include <iostream>
#include "adjacencyList.h"
using namespace std;
//Trinity Saunders 10787144


int main(){
    int no_of_lines, power_iterations;
    string from, to;
    cin >> no_of_lines;
    cin >> power_iterations;

    adjacencyList testGraph; //create instance of the class to test on
    for (int i = 0; i < no_of_lines; i++) { //continue taking inputs
        cin >> from;
        cin >> to;
        testGraph.addWebPage(from,to);
    }
    testGraph.powIt(power_iterations);
}