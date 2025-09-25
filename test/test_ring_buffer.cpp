#include <gtest/gtest.h>
#include "ring_buffer.hpp"

TEST(RingBuffer, BasicPushPop) {
  RingBuffer<int, 4> buffer;
  EXPECT_TRUE(buffer.isEmpty());
  EXPECT_TRUE(buffer.push(42));

  int value = 0;
  EXPECT_TRUE(buffer.pop(value));

  EXPECT_EQ(value, 42);
  EXPECT_TRUE(buffer.isEmpty());
}
