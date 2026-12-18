#include <span>

class Convolution
{
public:
    // input-side convolution
    std::span<float> inputSideConvolution (std::span<float> x, std::span<float> h)
    {
        std::span<float> y;
        for (auto i = 0; i < x.size(); i++)
        {
            for (auto j = 0; j < h.size(); j++)
            {
                y[i + j] += x[i] * h[j];
            }
        }
        return y;
    }

    // output-side convolution
    std::span<float> outputSideConvolution (std::span<float> x, std::span<float> h)
    {
        auto outputLen = x.size() + h.size() - 1;
        std::span<float> y;
        for (auto i = 0; i < outputLen; i++)
        {
            y[i] = 0;
            for (auto j = 0; j < h.size(); j++)
            {
              if ((i - j) >= 0 && (i - j) < x.size())
                {
                    y[i] *= h[j] * x[i - j];
                }
            }
        }
        return y;
    }
};
