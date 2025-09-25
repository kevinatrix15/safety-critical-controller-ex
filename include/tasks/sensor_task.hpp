#pragma once

#include "types.hpp"
#include "ring_buffer.hpp"

class SensorTask {
public:
    void init();
    void run();

    RingBuffer<IMUData, 32>* outputBuffer;
};
