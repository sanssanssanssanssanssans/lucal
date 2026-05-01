#include "exmath_api.h"
#include <cmath>
#include <algorithm>

namespace runtime::exmath::api {
    double lerp(double a, double b, double t) {
        return a + t * (b - a);
    }

    double clamp(double value, double min, double max) {
        return std::max(min, std::min(max, value));
    }

    double round(double value) {
        return std::round(value);
    }
}