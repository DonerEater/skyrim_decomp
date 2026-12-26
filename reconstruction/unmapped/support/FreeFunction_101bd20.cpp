// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the sibling decompilation copy of the same library; the pinned image listing; community declarations).
// Code origin: adapted from XMConvertFloatToHalfStream of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl, as also copied in the sibling decompilation.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// ConvertFloatToHalfStream: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream name carries an XM prefix
// ConvertFloatToHalfStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConvertFloatToHalfInline: COMMUNITY(microsoft/DirectXMath@d9639569, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x101bd20 ConvertFloatToHalfStream
// CI hash: 0x101bd20 ?ConvertFloatToHalfStream@@YAPEAGPEAG_KPEBM11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_4_o2.cpp:104
// Adapted bodies: ConvertFloatToHalfStream, ConvertFloatToHalfInline, from microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT).
#include "FreeFunction_101bd20.h"

// Narrows a 32-bit float to the bit pattern of a 16-bit float.
inline std::uint16_t ConvertFloatToHalfInline(float a_value)
{
    std::uint32_t result;
    std::uint32_t bits = reinterpret_cast<std::uint32_t*>(&a_value)[0];
    const std::uint32_t sign = (bits & 0x80000000u) >> 16;
    bits = bits & 0x7FFFFFFFu;
    if (bits > 0x477FE000u) {
        if ((bits & 0x7F800000u) == 0x7F800000u && (bits & 0x7FFFFFu) != 0) {
            result = 0x7FFFu;
        } else {
            result = 0x7C00u;
        }
    } else if (!bits) {
        result = 0;
    } else {
        if (bits < 0x38800000u) {
            const std::uint32_t shift = 113u - (bits >> 23);
            bits = (0x800000u | (bits & 0x7FFFFFu)) >> shift;
        } else {
            bits += 0xC8000000u;
        }
        result = ((bits + 0x0FFFu + ((bits >> 13) & 1u)) >> 13) & 0x7FFFu;
    }
    return static_cast<std::uint16_t>(result | sign);
}

// ConvertFloatToHalfStream of the maths library.
uint16_t* ConvertFloatToHalfStream(uint16_t* pOutputStream, size_t OutputStride, const float* pInputStream, size_t InputStride, size_t FloatCount) {
    const uint8_t* pInputVector = reinterpret_cast<const uint8_t*>(pInputStream);
    uint8_t* pOutputVector = reinterpret_cast<uint8_t*>(pOutputStream);

    for (size_t i = 0; i < FloatCount; ++i) {
        *reinterpret_cast<uint16_t*>(pOutputVector) = ConvertFloatToHalfInline(*reinterpret_cast<const float*>(pInputVector));
        pInputVector += InputStride;
        pOutputVector += OutputStride;
    }

    return pOutputStream;
}
