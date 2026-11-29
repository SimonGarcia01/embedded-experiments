#include <list>
#include <iostream>

int main() {
    //Creates the int linked list with initial values
    std::list<int> readings{10, 30, 40};

    std::list<int>::iterator it = readings.begin();
    ++it;  //Moves the iterator by one position

    readings.insert(it, 20);  // Inserts before the element at it.
    std::cout << *it << '\n';
};