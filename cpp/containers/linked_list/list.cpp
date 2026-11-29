#include <list>
#include <iostream>

int main() {
    //Creates the int linked list with initial values
    std::list<int> readings{10, -1, -2, 30, -3};

    std::list<int>::iterator it = readings.begin();
    while(it != readings.end()) {
        if(*it < 0) {
            //Change the iterator to the next element and erase the current negative number
            it = readings.erase(it);
        } 
        else {
            ++it;
        }
    }

    for(int reading : readings) {
        std::cout << "Reading: " << reading << '\n';
    }
};