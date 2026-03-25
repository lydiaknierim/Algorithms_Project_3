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
    void setRep(Set x);
    void makeSet(Set x);
    void setRank(int x);
    Set* getRep();
    int getRank();
    void link(Set x, Set y);
    void unionSet(Set x, Set y);
    Set* findSet(Set x);
    
    private:
    int number;
    int rank;
    Set* rep;
};