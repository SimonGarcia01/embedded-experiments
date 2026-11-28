#include <deque>
#include <iostream>

int main() {
    std::deque<int> intDeque;

    for (int i = 10; i <= 50; i += 10) {
        intDeque.push_back(i);

        if(intDeque.size() > 3) {
            intDeque.pop_front();
        }
    }

    for (const int& value : intDeque) {
        std::cout << "Value: " << value << '\n';
    }
};