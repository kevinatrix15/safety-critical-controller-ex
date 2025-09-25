#pragma once

#include "../types.hpp"

// CRTP base class
template <typename Derived>
class ControlLawBase {
public:
    void init() {
        static_cast<Derived*>(this)->initImpl();
    }

    void update(const IMUData& sensor, ActuatorCommand& output) {
        static_cast<Derived*>(this)->updateImpl(sensor, output);
    }
};