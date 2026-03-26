#include <vector>
#include <iostream>
#include "Set.h"
#include <bits/stdc++.h>
#include <string>
using namespace std;

vector<int> numToXYZ(int number, int k, int m, int n){
    // Takes in a number and returns the coordinance of the node with that number
    vector<int> coordinance;
    coordinance.push_back(((number%(n*m))%n));
    coordinance.push_back(((number%(n*m))/n));
    coordinance.push_back((number/(n*m)));
    return coordinance;
}

int xyzToNum(vector<int> coordinance, int n, int m, int k){
    int x = coordinance[0]+1;
    int y = coordinance[1]+1;
    int z = coordinance[2]+1;

    int number = ((z*n*m)-1) - ((m-y)*n) - (n-x);

    return number;
}
//TODO: idk if im sending numberOfSets corectly
void isConnected(Set node, Set* touching, int &numberOfSets){
    Set nodeTouching = *touching;
    
    //TODO: the reps might not compaire right
    cout << "nodeRep " << node.getRep() << " touchingRep " << nodeTouching.getRep() << endl;
    if(node.getRep() != nodeTouching.getRep()){
        cout << "union" << endl;
        nodeTouching.unionSet(node, nodeTouching);
        numberOfSets--;
    }
}

void together(Set node, vector<int> coordinance, vector<vector<vector<Set*>>> galaxy, int n, int m, int k, int &numberOfSets){
    int x = coordinance[0];
    int y = coordinance[1];
    int z = coordinance[2];
    
    bool found = false;
    Set* touching = galaxy[z][y][x];

    // Check node on all of the 6 sides of n
    if(x+1 < n){
        touching = galaxy[z][y][x+1];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }

    if(x-1 >= 0){
        touching = galaxy[z][y][x-1];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }

    if(y+1 < m){
        touching = galaxy[z][y+1][x];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }

    if(y-1 >= 0){
        touching = galaxy[z][y-1][x];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }

    if(z+1 < k){
        touching = galaxy[z+1][y][x];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }

    if(z-1 >= 0){
        touching = galaxy[z-1][y][x];
        if (touching != NULL){
            isConnected(node, touching, numberOfSets);
        }
    }
}

int main() {
    //add numbers in month
    //add number and call make set (sets + 1)
    //check around and call union on all touching (when union called set -1)
    //if set == 1 then numMonths + 1 and  continue

    // Set the input variables
    string s;
    string t;

    int n;
    int m;
    int k;
    int l;

    int p;
    int d; //TODO we need to take all in and work backwards though it
    int numMonths = 0;
    int numberOfSets = 0;

    // Take in dementions and months n,m,k,l
    getline(cin,s);
    stringstream S(s);

    getline(S,t,' ');
    n = stoi(t);
    getline(S,t,' ');
    m = stoi(t);
    getline(S,t,' ');
    k = stoi(t);
    getline(S,t,' ');
    l = stoi(t);

    vector<vector<vector<Set*>>> galaxy;
    vector<vector<Set*>> vecM;
    vector<Set*> vecN(n);
    vector<vector<int>> months;
    vector<int> deleteNumbers;
    Set node;
    Set* currNode;
    vector<int> coordinate;

    for (int arrayK = 0; arrayK < k; arrayK++) {
        for (int arrayM = 0; arrayM < m; arrayM++) {
            vecM.push_back(vecN);
        }
        galaxy.push_back(vecM);
    }

    for (int i = l; i > 0; --i) {
        getline(cin,s);
        stringstream S(s);
        getline(S,t,' ');

        p = stoi(t);

        for (int j = p; j > 0; j--) {
            getline(S,t,' ');
            d = stoi(t);
            deleteNumbers.push_back(d);
        }
        months.push_back(deleteNumbers);
        deleteNumbers.clear();
    }

    for(int j = months.size()-1; j >= 0; j--){
        for(int k = months[j].size()-1; k >= 0; k--){
            int num = months[j][k];
            currNode = new Set();
            coordinate = numToXYZ(num,k,m,n);
            galaxy[coordinate[2]][coordinate[1]][coordinate[0]] = currNode;
            int number = xyzToNum(coordinate, n, m, k);
            node.setNumber(number);
            node.makeSet(number);
            numberOfSets++;
            together(node, coordinate, galaxy, n, m, k, numberOfSets);
            cout << "number of sets " << numberOfSets << endl;  
        }

        if(numberOfSets > 1){
            cout << numMonths <<"found it" << endl;
            return 0;
        }
        numMonths++;
    }
    cout << numMonths << "hit the end of it all" << endl;
    return 0;
}