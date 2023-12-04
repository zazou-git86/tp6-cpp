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
        if (*start1 == *start2){
            ++start1;
        }
        else {
            ++start2;
        }
    }
    return start1 == end1; 
}

int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> w = {1,2,3}; 
    vector<int> z ={6,7,8};
    cout << boolalpha;
    cout << IsSubSeq(w.begin(), w.end(), v.begin(), v.end()) << endl;
    cout << IsSubSeq(z.begin(), z.end(), v.begin(), v.end()) << endl; 
    cout << noboolalpha;
    return 0; 
}