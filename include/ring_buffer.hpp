#pragma once

#include <cstddef>
#include <cstdint>

template <typename T, size_t N>
class RingBuffer {
private:
    T buffer[N];
    size_t head = 0;
    size_t tail = 0;
    size_t count = 0;

public:
    bool push(const T& item) {
        if (count >= N) return false; // full
        buffer[head] = item;
        head = (head + 1) % N;
        ++count;
        return true;
    }

    bool pop(T& item) {
        if (count == 0) return false; // empty
        item = buffer[tail];
        tail = (tail + 1) % N;
        --count;
        return true;
    }

    bool isFull() const { return count == N; }
    bool isEmpty() const { return count == 0; }
    size_t size() const { return count; }
};