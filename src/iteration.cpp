// file : iteration.cpp
//authors : NOUNOU ZAZOU 
// Exercice 1 : Interator creation 

#include <iostream>
#include <vector>
#include <cstdlib> //  rand() function 
#include <ctime>   // random number generator initialization 
using namespace std;


void remplirEtAfficherVecteur() {
    
    srand(static_cast<unsigned int>(time(nullptr)));
    vector<int> intVector;

    for (int i = 0; i < 40; ++i) {
        int randomNumber = rand() % 21; 
        intVector.push_back(randomNumber);
    }

    cout << "Contenu du vecteur : ";
    for (vector<int>::iterator it = intVector.begin(); it != intVector.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}

int main() {
    
    remplirEtAfficherVecteur();

    return 0;
}
