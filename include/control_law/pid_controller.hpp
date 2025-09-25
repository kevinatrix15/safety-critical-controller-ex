#pragma once

#include "control_law.hpp"
#include "../types.hpp"

class PIDController : public ControlLawBase<PIDController> {
public:
    void initImpl() {
        // Initialize gains
    }

    void updateImpl(const IMUData& sensor, ActuatorCommand& output) {
        // Dummy implementation
        output.elevator = -sensor.pitch * 0.5f;
        output.aileron = -sensor.roll * 0.3f;
    }
};