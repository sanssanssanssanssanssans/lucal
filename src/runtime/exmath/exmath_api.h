#pragma once

namespace runtime::exmath::api {
    double lerp(double a, double b, double t);
    double clamp(double value, double min, double max);
    double round(double value);
}