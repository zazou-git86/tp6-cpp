//file vector.cpp
//authors : Nounou et Zazou
// size and capacity of an vector 

#include <iostream>
#include <vector>
#include <cstdlib> //  rand() function 
#include <ctime>  
using namespace std; 

void FillAndDisplayVectorCapacity() {
    srand(static_cast<unsigned int>(time(nullptr)));
    vector<double> doubleVector; 
    cout << "Size and capacity of a vector" << endl;
    for (int i=0; i < 5000; ++i){
        int randomDouble = rand();
        doubleVector.push_back(randomDouble); 
        cout << "capacity :" << doubleVector.capacity() << endl;
        cout << "size : " << doubleVector.size() << endl; 
    }

}

int main (){

    FillAndDisplayVectorCapacity();
    return 0; 
}