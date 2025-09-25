#pragma once

struct IMUData {
    float pitch;
    float roll;
    float yaw;
};

struct ActuatorCommand {
    float elevator;
    float aileron;
};