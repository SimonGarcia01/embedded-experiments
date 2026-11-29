#include <queue>
#include <iostream>

struct Alert {
    int severity;
    int arrivalOrder;
};

//Here we define a custom comparator for the priority queue
auto lowerPriority = [](const Alert& a, const Alert& b) {

    //It first compares severity, so lowerPriority == true if a has lower severity than b (B higher priority than A)
    if (a.severity != b.severity) {
        return a.severity < b.severity;
    }

    //If they have the same severity, it compares arrival order, so lowerPriority == true if a arrived later than b (B higher priority than A)
    return a.arrivalOrder > b.arrivalOrder;
};

int main() {
    std::priority_queue<Alert, std::vector<Alert>, decltype(lowerPriority)> pending(lowerPriority);

    pending.push(Alert{3, 2}); 
    pending.push(Alert{1, 0});
    pending.push(Alert{3, 1});

    //Process the alerts in order of priority
    while (!pending.empty()) {
        Alert currentAlert = pending.top();
        std::cout << "Processing alert with severity: " << currentAlert.severity << ", arrival order: " << currentAlert.arrivalOrder << '\n';
        pending.pop();
    }
};