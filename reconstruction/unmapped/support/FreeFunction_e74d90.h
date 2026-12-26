// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ConvertHsiToRgb, hue, saturation, intensity, red, green, blue, r, g, b, slope, upper, lower: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ConvertHsiToRgb, kThirdOfCircle, kTwoThirdsOfCircle, kSixthOfCircle, kHalfCircle, kFiveSixthsOfCircle: GUESS(low); names chosen for what the code does
// tan, sqrt: declared in the included header cmath
#pragma once

void ConvertHsiToRgb(double hue, double saturation, double intensity, double& red, double& green, double& blue);  // compared: 0xe74d90
