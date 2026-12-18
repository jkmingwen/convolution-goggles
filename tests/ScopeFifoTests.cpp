#include <catch2/catch_test_macros.hpp>
#include "dsp/ScopeFifo.h"
#include <numeric>

TEST_CASE ("ScopeFifo returns samples in order", "[scopefifo]")
{
    ScopeFifo fifo;
    std::array<float, 100> in;
    std::iota (in.begin(), in.end(), 0.0f); // 0, 1, 2, ... 99

    fifo.push (in.data(), (int) in.size());

    std::array<float, 100> out {};
    REQUIRE (fifo.pull (out) == 100);
    REQUIRE (out == in);
}
