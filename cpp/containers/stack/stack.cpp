#include <stack>
#include <iostream>
#include <string>


int main() {
    std::stack<std::string> stack;

    stack.push("open");
    stack.push("rename");
    stack.push("save");

    std::cout << "Top of stack: " << stack.top() << '\n';
    stack.pop();

    stack.push("edit");
    while(!stack.empty()) {
        std::cout << "Top of stack: " << stack.top() << '\n';
        stack.pop();
    }
};