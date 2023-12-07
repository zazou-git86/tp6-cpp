//file algo.cpp
//author Zazou et nounou 
// exercice 5 : algorithms to write

#include <iostream>
#include <vector>
#include <cstdlib> 
#include <ctime>
#include <queue>
#include <map>
#include <iterator> 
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

template <typename Iterator, typename T>
void SortVariant(Iterator start, Iterator end){
    priority_queue<T, vector<T>, greater<T>> pq; 
    for (Iterator it = start; it!= end; ++it){
        pq.push(*it); 
    }
    for (Iterator it = start; it!= end; ++it){
        *it = pq.top();
        pq.pop();
    }
}

template <typename Iterator>
void SwapElement(Iterator it1, Iterator it2){
    typedef typename std::iterator_traits<Iterator>::value_type value_type;
    value_type tmp = *it1;
    *it1 = *it2;
    *it2 = tmp;
}


int main(){
    cout << "test subSeq" << endl; 
    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> w = {1,2,3}; 
    vector<int> z ={6,7,8};
    cout << boolalpha;
    cout << IsSubSeq(w.begin(), w.end(), v.begin(), v.end()) << endl;
    cout << IsSubSeq(z.begin(), z.end(), v.begin(), v.end()) << endl; 
    cout << noboolalpha;

    cout << "test sortVariant" << endl; 
    vector<int> x = {3, 8, 1, 24, 18, 12, 4, 5};
    for(vector<int>::iterator it = x.begin(); it!= x.end(); it++){
        cout << *it << " "; 
    }
    cout << endl;

    SortVariant<vector<int>::iterator, int>(x.begin(), x.end()); 

    for(vector<int>::iterator it = x.begin(); it!= x.end(); it++){
        cout << *it << " "; 
    }

    cout << endl;

    cout << "test swap" << endl; 
    cout << "before swapping" << endl; 
    for(vector<int>::iterator it = x.begin(); it!= x.end(); it++){
        cout << *it << " "; 
    }
    cout <<endl; 

    SwapElement(x.begin(), x.begin()+3);
    cout << "after swapping" << endl; 
    for(vector<int>::iterator it = x.begin(); it!= x.end(); it++){
        cout << *it << " "; 
    }
    cout <<endl; 

    return 0; 
}