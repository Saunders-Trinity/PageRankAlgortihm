//
// Created by tenni on 3/25/2025.
//
#include <iostream>
#include <map>
#include <vector>
#include <iomanip>
#include <algorithm>
using namespace std;
//Trinity Saunders
//10787144

class adjacencyList{
public:
    //creating map variables/instantces
    map<string, vector<string>> web_con;
    map<string, vector<string>> con_list;

    //create functions here
    adjacencyList(){    //make empty map constructor
        web_con = map<string,vector<string>>();
        con_list = map <string,vector<string>>();
    }
    //map destructor
    ~adjacencyList(){
        web_con.clear();
        con_list.clear();
    }
    void addNewWebpage(string from, string con) {
        vector<string> temp;
        temp.push_back(con);
        web_con[from] = temp;
    }

    bool checkInList(string webpage){
        if(web_con.find(webpage) == web_con.end()){
            return false;
        }else {
            return true;
        }
    }

    bool checkInM(string webpage){
        if (con_list.find(webpage) == con_list.end()) {
            return false;
        }else {
            return true;
        }
    }

    void addNewWebpageM(string from,string to){
        vector<string> temp;
        temp.push_back(from);
        con_list[to] = temp;
    }

    void addCon(string from,string con){//searching thru th e vector
        if (find(web_con[from].begin(), web_con[from].end(), con) == web_con[from].end()) {
            web_con[from].push_back(con);
        }
    }

    void addConM(string from,string con){
        //search in vector if con already in vector
        if (find(con_list[con].begin(), con_list[con].end(), from) == con_list[con].end()) {
            con_list[con].push_back(from);
        }
    }

    void addConAsKey(string to){
        web_con[to] = vector<string>();
    }

    void addConAsKeyM(string from){
        con_list[from] = vector<string>();
    }

    void addWebPage(string from,string to){
        if (!checkInList(from)) {//if not already added to graph, add "from" to graph
            addNewWebpage(from, to);
        }else {
            addCon(from, to);   //add con to vector for key in map
        }if (!checkInList(to)) {
            addConAsKey(to);  //if not already added to graph, add "to" to graph
        }if (!checkInM(to)) { //make M matrix for PI
            addNewWebpageM(from, to);
        }else {
            addConM(from, to);
        }if (!checkInM(from)) {
            addConAsKeyM(from); //if not already added to graph, add "to" to graph
        }
    }

    void Print(map<string,float> rank) {
        for (auto element: rank) {
            cout << element.first << " " << fixed << setprecision(2) << element.second << endl;
        }
    }

    void powIt(int power_iterations){ //for the main script
        float initial = 1.00 / web_con.size();
        map<string, float> rank;
        map<string, float> temp;

        for (auto ele : web_con) { //the matrix inintally has only the num of pages inserted
            rank[ele.first] = initial;
        }

        for (int u = 0; u < power_iterations - 1; u++) { //replace map w/matrix?
            for (auto mem : web_con) {
                float total = 0;
                for (int i = 0; i < con_list[mem.first].size(); i++) {
                    total += (1.00 / (web_con[con_list[mem.first][i]].size())) * rank[con_list[mem.first][i]];
                }
                temp[mem.first] = total;

            }for (auto vect : temp) {
                rank[vect.first] = vect.second;
            }
        }
        Print(rank);
    }



};