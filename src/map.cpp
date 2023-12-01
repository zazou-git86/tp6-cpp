//file map.cpp
//author Zazou et nounou 
// exercice 4 : tableau associatif 

#include <iostream>
#include <vector>
#include <cstdlib> 
#include <ctime>
#include <queue>
#include <map>
using namespace std; 

void BuildMapofAge(){
    map<string,int> age; 
    age["Noura"] = 22;
    age["Zahim"] = 22; 
    age["Zeyd"] = 35; 
    age["Luc"] = 99; 
    for (map<string,int>::iterator it = age.begin(); it!= age.end(); it++){
        cout << (*it).first << "/" << (*it).second << endl;
    }
}

int main(){
   //BuildMapofAge();
    make_pair<int,int>(10,2);
     //same
    pair<int,int>(10,2); // same but not easy 
    // pair(10,2); // c++17 possible 
    cout << boolalpha;
    cout << (make_pair(1,10) < make_pair(2,3))  <<endl;
    cout << (make_pair("pomme", 10)< make_pair("tomate", 40)) << endl;
    cout << noboolalpha;
    return 0; 

}

