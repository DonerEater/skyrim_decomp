// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ConvertHsiToRgb.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe74d90 ConvertHsiToRgb
// CI hash: 0xe74d90 ?ConvertHsiToRgb@@YAXNNNAEAN00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_5_o2.cpp:387
// Adapted bodies: ConvertHsiToRgb.
#include "FreeFunction_e74d90.h"

#include <cmath>

namespace
{
constexpr double kSixthOfCircle = 1.0471975511965979;
constexpr double kThirdOfCircle = 2.0943951023931957;
constexpr double kHalfCircle = 3.141592653589793;
constexpr double kTwoThirdsOfCircle = 4.188790204786391;
constexpr double kFiveSixthsOfCircle = 5.235987755982989;
}  // namespace

// Converts a color from hue, saturation and intensity to its three parts; every third of the color circle has one part that depends only on the saturation and the intensity.
void ConvertHsiToRgb(double hue, double saturation, double intensity, double& red, double& green, double& blue)
{
    double r, g, b;
    if (hue == 0.0) {
        r = g = b = intensity;
    } else if (hue > 0.0 && hue < kThirdOfCircle) {
        double slope = tan(hue - kSixthOfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        b = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        g = intensity * upper - b * lower;
        r = 3.0 * intensity - g - b;
    } else if (hue >= kThirdOfCircle && hue < kTwoThirdsOfCircle) {
        double slope = tan(hue - kHalfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        r = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        b = intensity * upper - r * lower;
        g = 3.0 * intensity - b - r;
    } else {
        double slope = tan(hue - kFiveSixthsOfCircle) * (1.0 / sqrt(3.0));
        double upper = 1.5 * slope + 1.5;
        g = intensity * (1.0 - saturation);
        double lower = 1.5 * slope + 0.5;
        r = intensity * upper - g * lower;
        b = 3.0 * intensity - r - g;
    }
    red = r;
    green = g;
    blue = b;
}
