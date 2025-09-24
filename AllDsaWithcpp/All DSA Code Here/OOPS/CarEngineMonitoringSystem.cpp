#include <iostream>
#include <string>
#include <thread>
#include <chrono>
using namespace std;
// Class to simulate car engine control system
class CarEngineControl {
private:
    bool engineStatus;    // true = engine running, false = engine stopped
    int fuelLevel;        // Fuel level in percentage
    int engineTemperature; // Engine temperature in Celsius

public:
    // Constructor to initialize engine system
    CarEngineControl() {
        engineStatus = false;
        fuelLevel = 100;  // Initial fuel is 100%
        engineTemperature = 20;  // Normal temperature at the start
    }

    // Engine start karna
    void startEngine() {
        if (fuelLevel <= 0) {
            std::cout << "Error: No fuel available!" << std::endl;
            return;
        }
        engineStatus = true;
        std::cout << "Engine started!" << std::endl;
    }

    // Engine stop karna
    void stopEngine() {
        if (engineStatus) {
            engineStatus = false;
            std::cout << "Engine stopped." << std::endl;
        } else {
            std::cout << "Engine is already stopped." << std::endl;
        }
    }

    // Fuel level check karna aur low fuel par alert dena
    void checkFuelLevel() {
        if (fuelLevel <= 10) {
            std::cout << "Warning: Fuel level is low (" << fuelLevel << "%)!" << std::endl;
        } else {
            std::cout << "Fuel level: " << fuelLevel << "%" << std::endl;
        }
    }

    // Engine temperature check karna aur overheating par alert dena
    void checkEngineTemperature() {
        if (engineTemperature > 100) {
            std::cout << "Warning: Engine is overheating! (" << engineTemperature << "°C)" << std::endl;
        } else {
            std::cout << "Engine temperature: " << engineTemperature << "°C" << std::endl;
        }
    }

    // Car ko drive karna
    void driveCar() {
        if (engineStatus) {
            std::cout << "Driving the car..." << std::endl;
            // Simulate driving for 5 seconds
            for (int i = 0; i < 5; i++) {
                std::this_thread::sleep_for(std::chrono::seconds(1));  // 1 second ka delay
                fuelLevel -= 5;  // Fuel level decrease
                engineTemperature += 2;  // Engine temperature increase
                std::cout << "Driving... Fuel level: " << fuelLevel << "%, Engine Temp: " << engineTemperature << "°C" << std::endl;

                // Agar fuel khatam ho jaye ya engine garam ho jaye
                if (fuelLevel <= 0) {
                    std::cout << "Out of fuel! Engine stopping." << std::endl;
                    stopEngine();
                    break;
                }

                if (engineTemperature > 100) {
                    std::cout << "Engine is overheating! Stopping engine." << std::endl;
                    stopEngine();
                    break;
                }
            }
        } else {
            std::cout << "Please start the engine first!" << std::endl;
        }
    }

    // Function to simulate real-time status monitoring (fuel and temperature)
    void monitorStatus() {
        while (engineStatus) {
            checkFuelLevel();
            checkEngineTemperature();
            std::this_thread::sleep_for(std::chrono::seconds(2));  // Check every 2 seconds
        }
    }
};

int main() {
    // CarEngineControl ka ek object banate hain
    CarEngineControl car;

    // Engine start karna
    car.startEngine();

    // Create a thread to monitor the fuel level and temperature
    std::thread monitorThread(&CarEngineControl::monitorStatus, &car);

    // Drive the car in the main thread
    car.driveCar();

    // Wait for the monitoring thread to finish
    monitorThread.join();

    // Final fuel level aur temperature check karna
    car.checkFuelLevel();
    car.checkEngineTemperature();

    // Engine stop karna
    car.stopEngine();

    return 0;
}
