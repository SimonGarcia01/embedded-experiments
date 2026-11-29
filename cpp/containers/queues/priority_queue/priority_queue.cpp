#include <queue>
#include <iostream>

int main() {
    //This is the default priority queue which is a max heap
    std::priority_queue<int> intPriorityQueueDescending;



    intPriorityQueueDescending.push(10);
    intPriorityQueueDescending.push(20);
    intPriorityQueueDescending.push(30);

    //Process the first reading
    std::cout << "[Descending] First value: " << intPriorityQueueDescending.top() << '\n';
    intPriorityQueueDescending.pop();


    intPriorityQueueDescending.push(40);

    while(!intPriorityQueueDescending.empty()) {
        std::cout << "[Descending] Value: " << intPriorityQueueDescending.top() << '\n';
        intPriorityQueueDescending.pop();
    }

    //This is a priority queue for a min heap
    std::priority_queue<int, std::vector<int>, std::greater<int>> intPriorityQueueAscending;

    intPriorityQueueAscending.push(10);
    intPriorityQueueAscending.push(20);
    intPriorityQueueAscending.push(30);

    //Process the first reading
    std::cout << "[Ascending] First value: " << intPriorityQueueAscending.top() << '\n';
    intPriorityQueueAscending.pop();

    intPriorityQueueAscending.push(40);

    while(!intPriorityQueueAscending.empty()) {
        std::cout << "[Ascending] Value: " << intPriorityQueueAscending.top() << '\n';
        intPriorityQueueAscending.pop();
    }
}