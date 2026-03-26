// Purpose:  Provides class set for the galatic breakup problem 
// Author:   Gabby Eniola & Lydia Knierim
// Date:     21 March 2026
// Description: Class set provides the nodes that populate the 3D array 
//              that make up the galaxy in the galatic breakup problem

#include "Set.h"
using namespace std;

void Set::setNumber(int x){
    this->number = x;
}
int Set::getNumber(){
    return this->number;
}

Set::Set() {
}

void Set::setRep(int x) {
    this->rep = x;
}

void Set::makeSet(int x) {
    this->setRep(x);
    this->rank = 0;
}

void Set::setRank(int x) {
    rank = x;
}

int Set::getRep() {
    return rep;
}

int Set::getRank() {
    return rank;
}

void Set::link(Set x, Set y) {
    if (x.getRank() > y.getRank()) {
        y.setRep(x.getRep());
    }
    else {
        x.setRep(y.getRep());
        if (x.getRank() == y.getRank()) {
            int temp = y.getRank();
            y.setRank(temp + 1);
        }
    }
}

void Set::unionSet(Set x, Set y) {
    link(x, y);
}

int Set::findSet(Set x) {
    return x.getRep();
}