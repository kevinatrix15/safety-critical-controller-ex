#pragma once

#include "types.hpp"
#include "ring_buffer.hpp"

class LoggerTask {
public:
    void init();
    void run();

    RingBuffer<ActuatorCommand, 32>* inputBuffer;
};

