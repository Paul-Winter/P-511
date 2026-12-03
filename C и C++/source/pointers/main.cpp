#include <iostream>

void printThroughSensor(const int* sensor)
{
    if (sensor == nullptr)
    {
        std::cout << "Sensor offline\n";
        return;
    }
    std::cout << "Telemetry: " << *sensor << "%\n";
}

int main()
{
    int rover{80};
    int scout{40};
    int* sensor{&rover};

    std::cout << "Rover battery: " << rover << "%\n";
    std::cout << "Rover address: " << &rover << "\n";

    std::cout << "Sensor stores: " << sensor << "\n";
    std::cout << "Reading through sensor: " << *sensor << "%\n";

    *sensor = 90;
    std::cout << "Rover after write: " << rover << "%\n";

    sensor = &scout;
    std::cout << "Now reading: " << *sensor << "%\n";

    sensor = nullptr;

    if (sensor != nullptr)
    {
        std::cout << "Online: " << *sensor << "%\n";
    }
    else
    {
        std::cout << "Sensor offline\n";
    }

    printThroughSensor(&rover);
    printThroughSensor(nullptr);

    return 0;
}