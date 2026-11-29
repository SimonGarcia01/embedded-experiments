#include <queue>
#include <iostream>

int main() {
    std::priority_queue<int> intPriorityQueue;

    intPriorityQueue.push(10);
    intPriorityQueue.push(20);
    intPriorityQueue.push(30);

    //Process the first reading
    std::cout << "First value: " << intPriorityQueue.top() << '\n';
    intPriorityQueue.pop();

    intPriorityQueue.push(40);

    while(!intPriorityQueue.empty()) {
        std::cout << "Value: " << intPriorityQueue.top() << '\n';
        intPriorityQueue.pop();
    }
}