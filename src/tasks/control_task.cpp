#include "tasks/control_task.hpp"

void ControlTask::init() {
    controlLaw.init();
}

void ControlTask::run() {
    IMUData sensor;
    if (inputBuffer->pop(sensor)) {
        ActuatorCommand cmd;
        controlLaw.update(sensor, cmd);
        outputBuffer->push(cmd);
    }
}

