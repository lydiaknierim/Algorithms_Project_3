// Purpose:  Provides the h file for class set for the galatic breakup problem 
// Author:   Gabby Eniola & Lydia Knierim
// Date:     21 March 2026
// Description: Provides the h file for class set, provides the nodes that  
//              populate the 3D array that make up the galaxy 

#pragma once
using namespace std;

class Set {

    public:
    Set();
    void setRep(int x);
    void makeSet(int x);
    void setRank(int x);
    int getRep();
    int getRank();
    void link(Set x, Set y);
    void unionSet(Set x, Set y);
    int findSet(Set x);
    void setNumber(int x);
    int getNumber();
    
    private:
    int number;
    int rank;
    int rep;
};