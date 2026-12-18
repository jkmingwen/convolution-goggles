#include <catch2/catch_test_macros.hpp>
#include "dsp/Convolution.h"

TEST_CASE ("Commutativity: x[] * h[] equals to h[] * x[]", "[convolution]")
{
    Convolution conv;
    std::array<float, 80> x;
    std::array<float, 30> h;
}
