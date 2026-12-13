#include <iostream>

class ReadingSource {
public:
    virtual int read() const = 0;
    virtual ~ReadingSource() = default;
};

class Calibratable {
public:
    virtual void calibrate() = 0;
    virtual ~Calibratable() = default;
};

class FixedReadingSource : public ReadingSource {
public:
    explicit FixedReadingSource(int value)
        : value_{value}
    {
    }

    int read() const override {
        return value_;
    }

private:
    int value_;
};

class SensorReadingSource : public ReadingSource, public Calibratable {
public:
    int read() const override {
        return raw_reading_ + offset_;
    }

    void calibrate() override {
        // Simulate correcting a sensor that reads two units low.
        offset_ = 2;
    }

private:
    int raw_reading_ = 23;
    int offset_ = 0;
};

void printReading(const ReadingSource& source) {
    std::cout << source.read() << '\n';
}

int main() {
    FixedReadingSource fixed{42};
    SensorReadingSource sensor;

    const ReadingSource& reading_source = sensor;
    Calibratable& calibratable = sensor;

    std::cout << "Fixed reading: ";
    printReading(fixed);

    std::cout << "Sensor before calibration: ";
    printReading(reading_source);

    // Both base references refer to parts of the same sensor object.
    calibratable.calibrate();

    std::cout << "Sensor after calibration: ";
    printReading(reading_source);
}
