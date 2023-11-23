// file queue.cpp
// author : Nounou et Zazou 
// sort with priority queue

#include <iostream>
#include <vector>
#include <cstdlib> 
#include <ctime>
#include <queue>
using namespace std; 

vector<int> SortByPriorityQueue (const vector<int> & v){
    vector<int> vSorted;
    priority_queue<int, vector<int>, greater<int>> q;
    
    for (vector<int>::const_iterator it = v.begin(); it!= v.end(); ++it){
        q.push(*it); 
         
    }
    
    unsigned int size = q.size();

    for (unsigned int i =0; i<size; ++i){
        vSorted.push_back(q.top());
        q.pop(); 
    }
    return vSorted; 

}

int main(){
    vector<int> v = {3, 8, 1, 24, 18, 12, 4, 5};
    vector<int> vSorted = SortByPriorityQueue(v); 

    for(vector<int>::iterator it = vSorted.begin(); it!= vSorted.end(); it++){
        cout << *it << endl; 
    }
    return 0; 
}