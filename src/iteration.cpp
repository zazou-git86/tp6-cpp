// file : iteration.cpp
//authors : NOUNOU ZAZOU 
// Exercice 1 : Interator creation 

#include <iostream>
#include <vector>
#include <stack>
#include <set>
#include <cstdlib> //  rand() function 
#include <ctime>   // random number generator initialization 
using namespace std;


void FillAndDisplayVector() {
    
    srand(static_cast<unsigned int>(time(nullptr)));
    vector<int> intVector;

    for (int i = 0; i < 40; ++i) {
        int randomNumber = rand() % 21; 
        intVector.push_back(randomNumber);
    }

    cout << "Vector : ";
    for (vector<int>::iterator it = intVector.begin(); it != intVector.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}

void FillAndDisplaySet(){
    srand(static_cast<unsigned int>(time(nullptr)));
    set<int> intSet;

    for (int i = 0; i < 1000; ++i){
        int randomNumber = rand()%21;
        intSet.insert(randomNumber);
    }

    cout << "Set : " << endl;
    for (set<int>::iterator it = intSet.begin(); it!= intSet.end(); ++it){
        cout << *it << " "; 
    }
    cout << endl; 
    cout << intSet.size() << endl; // display the set size 
}

template <typename Iterator>
void display(Iterator start, Iterator finish){
    for (Iterator it = start; it!= finish; ++it){
        cout << *it << " ";
    }
    cout << endl; 
}

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));
    vector<int> intVector;

    for (int i = 0; i < 40; ++i) {
        int randomNumber = rand() % 21; 
        intVector.push_back(randomNumber);
    }
    display(intVector.begin(), intVector.end()); 
    // FillAndDisplayVector();
    FillAndDisplaySet();

   /*stack test
    stack<int> stack; 
    stack.push(21);
    stack.push(50);
    display(stack.begin(), stack.end()); */
    return 0;
}
