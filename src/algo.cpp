//file algo.cpp
//author Zazou et nounou 
// exercice 5 : algorithms to write

#include <iostream>
#include <vector>
#include <cstdlib> 
#include <ctime>
#include <queue>
#include <map>
using namespace std;

template <typename Iterator>

bool IsSubSeq (Iterator start1, Iterator end1, Iterator start2, Iterator end2){
    if (start1  == end1){
        return true; 
    }
    while (start1 != end1 && start2 != end2){
        if (start1 == start2){
            start1++;
        }
        else {
            start2++;
        }
    }
    return start1 == end1; 
}