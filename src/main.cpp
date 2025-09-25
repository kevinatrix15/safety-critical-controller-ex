#include "tasks/sensor_task.hpp"
#include "tasks/control_task.hpp"
#include "tasks/logger_task.hpp"

int main() {
    // Create buffers
    RingBuffer<IMUData, 32> sensorBuffer;
    RingBuffer<ActuatorCommand, 32> controlBuffer;

    // Create tasks
    SensorTask sensorTask;
    ControlTask controlTask;
    LoggerTask loggerTask;

    // Wire up buffers
    sensorTask.outputBuffer = &sensorBuffer;
    controlTask.inputBuffer = &sensorBuffer;
    controlTask.outputBuffer = &controlBuffer;
    loggerTask.inputBuffer = &controlBuffer;

    // Initialize tasks
    sensorTask.init();
    controlTask.init();
    loggerTask.init();

    // Simple test run
    sensorTask.run();
    controlTask.run();
    loggerTask.run();

    return 0;
}
