#include <tasks/sensor_task.hpp>

void SensorTask::init() {
    // Initialize sensor hardware
}

void SensorTask::run() {
    IMUData data;
    // Simulate sensor read
    data.pitch = 0.0f;
    data.roll = 0.0f;
    data.yaw = 0.0f;

    outputBuffer->push(data);
}
