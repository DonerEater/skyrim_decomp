// Source exposure: mixed (community source: Microsoft DirectXMath, public under the MIT license, as copied in FreeFunction_101bd20.cpp, labelled there; the pinned image listing).
// Code origin: ConvertFloatToHalfInline adapted from XMConvertFloatToHalf of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl; Function1018d20 original, from the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Function1018d20: GUESS(low)
// a_value, a_output, a_outputStride, a_input, a_inputStride, a_count, a_remap, bits, inputStep, outputStep, index, i: GUESS(low)
// result, sign, shift: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); there Result, Sign and Shift
#pragma once

#include <cstdint>

// Writes one 16-bit float per entry. Entry i comes from element i of the input, or from the element that the
// remap table names for i when a table is given. Both strides are in bytes.
void Function1018d20(std::uint16_t* a_output, std::uint32_t a_outputStride, const float* a_input, std::uint32_t a_inputStride, std::uint32_t a_count,
    const std::uint16_t* a_remap);  // compared: 0x1018d20
