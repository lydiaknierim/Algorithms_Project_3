// Purpose:  Provides the h file for class set for the galatic breakup problem 
// Author:   Gabby Eniola & Lydia Knierim
// Date:     21 March 2026
// Description: Provides the h file for class set, provides the nodes that  
//              populate the 3D array that make up the galaxy 

#pragma once
using namespace std;

class Set {

    public:
    Set(int num);
    Set* findSet(Set x);
    void unionSet(Set x, Set y);
    void makeSet(Set x);
    void setRep(Set x);
    Set* getRep();
    void link(Set x, Set y);
    int getRank();
    void setRank(Set x);

    private:
    int number;
    int rank;
    Set* rep;
};