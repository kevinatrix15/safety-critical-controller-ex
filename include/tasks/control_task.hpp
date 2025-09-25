#pragma once

#include "types.hpp"
#include "ring_buffer.hpp"
#include "control_law/control_law.hpp"
#include "control_law/pid_controller.hpp"

class ControlTask {
public:
    void init();
    void run();

    RingBuffer<IMUData, 32>* inputBuffer;
    RingBuffer<ActuatorCommand, 32>* outputBuffer;

private:
    PIDController controlLaw;
};
