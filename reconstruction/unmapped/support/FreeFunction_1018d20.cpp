// Source exposure: mixed (community source: Microsoft DirectXMath, public under the MIT license, as copied in FreeFunction_101bd20.cpp, labelled there; the pinned image listing).
// Code origin: ConvertFloatToHalfInline adapted from XMConvertFloatToHalf of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl; Function1018d20 original, from the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// ConvertFloatToHalfInline: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
// 0x1018d20 Function1018d20
// CI hash: 0x1018d20 ?Function1018d20@@YAXPEAGIPEBMIIPEBG@Z
// Adapted bodies: ConvertFloatToHalfInline from microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT), the source that FreeFunction_101bd20.cpp names for its copy. The upper limit differs from that text: it is 0x47FFEFFF here, with one result for everything above; there it is 0x477FE000, and infinity has a result of its own.
#include "FreeFunction_1018d20.h"

// Narrows a 32-bit float to the bit pattern of a 16-bit float. It has one upper limit:
// everything above, not-a-number and infinity too, becomes the largest pattern.
inline std::uint16_t ConvertFloatToHalfInline(float a_value)
{
    std::uint32_t result;
    // The bits of the float, read the way XMConvertFloatToHalf reads them.
    std::uint32_t bits = reinterpret_cast<std::uint32_t*>(&a_value)[0];
    const std::uint32_t sign = (bits & 0x80000000u) >> 16;
    bits = bits & 0x7FFFFFFFu;

    if (bits > 0x47FFEFFFu) {
        result = 0x7FFFu;
    } else {
        if (bits < 0x38800000u) {
            // Too small for a normalized 16-bit float: make it a denormalized one.
            // BUG: The shift has no upper limit. From 32 on it is undefined, so tiny inputs can give a wrong result.
            const std::uint32_t shift = 113u - (bits >> 23);
            bits = (0x800000u | (bits & 0x7FFFFFu)) >> shift;
        } else {
            // Move the exponent to the bias of a 16-bit float.
            bits += 0xC8000000u;
        }
        result = ((bits + 0x0FFFu + ((bits >> 13) & 1u)) >> 13) & 0x7FFFu;
    }
    return static_cast<std::uint16_t>(result | sign);
}

// Writes one 16-bit float per entry. Entry i comes from element i of the input, or from the element that the
// remap table names for i when a table is given. Both strides are in bytes.
void Function1018d20(std::uint16_t* a_output, std::uint32_t a_outputStride, const float* a_input, std::uint32_t a_inputStride, std::uint32_t a_count,
    const std::uint16_t* a_remap)
{
    const std::uint32_t inputStep = a_inputStride >> 2;    // in floats
    const std::uint32_t outputStep = a_outputStride >> 1;  // in 16-bit floats
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const std::uint32_t index = a_remap ? a_remap[i] : i;
        *a_output = ConvertFloatToHalfInline(a_input[index * inputStep]);
        a_output += outputStep;
    }
}
