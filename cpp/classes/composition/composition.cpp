#include <iostream>

struct Reading {
    int sensorId;
    double voltage;

    Reading(int id, double volts) : sensorId{id}, voltage{volts} {}
};


class VoltageThreshold {
    double limit;

public:
    explicit VoltageThreshold(double volts) : limit{volts} {}

    bool exceededBy(double volts) const {
        return volts > limit;
    }
};

class SensorAlarm {
    VoltageThreshold threshold;

public:
    explicit SensorAlarm(double limit) : threshold{limit} {}

    bool shouldTrigger(const Reading& reading) const {
        return threshold.exceededBy(reading.voltage);
    }
};

int main() {
    Reading reading{1, 3.7};
    SensorAlarm alarm{3.5};

    if (alarm.shouldTrigger(reading)) {
        std::cout << "Alarm triggered for sensor " << reading.sensorId << " with voltage " << reading.voltage << std::endl;
    } else {
        std::cout << "No alarm for sensor " << reading.sensorId << " with voltage " << reading.voltage << std::endl;
    }
}