#include <queue>
#include <iostream>

int main() {
    std::queue<int> intQueue;

    intQueue.push(10);
    intQueue.push(20);
    intQueue.push(30);

    //Process the first reading
    std::cout << "First value: " << intQueue.front() << '\n';
    intQueue.pop();

    intQueue.push(40);

    while(!intQueue.empty()) {
        std::cout << "Value: " << intQueue.front() << '\n';
        intQueue.pop();
    }
}; 