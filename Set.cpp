// Purpose:  Provides class set for the galatic breakup problem 
// Author:   Gabby Eniola & Lydia Knierim
// Date:     21 March 2026
// Description: Class set provides the nodes that populate the 3D array 
//              that make up the galaxy in the galatic breakup problem

#include "Set.h"
using namespace std;

Set::Set(){
    number = 2;
}

void Set::setRep(Set x){
    rep = &x;
}

void Set::makeSet(Set x) {
    x.setRep(x);
    x.rank = 0;
}

void Set::setRank(int x){
    rank = x;
}

Set * Set::getRep(){
    return rep;
}

int Set::getRank(){
    return rank;
}

void Set::link(Set x, Set y){
    if(x.getRank() > y.getRank()){
        y.setRep(x);
    }
    else{
        x.setRep(y);
        if(x.getRank() == y.getRank()){
            int temp = y.getRank();
            y.setRank(temp+1);
        }
    }
}

void Set::unionSet(Set x, Set y){
    link(x, y);
}

Set* Set::findSet(Set x){
    Set* temp = &x;
    if(temp != x.getRep()){
        Set parent = *x.getRep();
        Set parentRep = *findSet(parent);
        x.setRep(parentRep);
    }
    return x.getRep();
}