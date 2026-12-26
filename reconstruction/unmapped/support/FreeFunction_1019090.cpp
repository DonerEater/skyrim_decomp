// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ConvertFloatToUByteStream_1019090.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1019090 ConvertFloatToUByteStream_1019090
// CI hash: 0x1019090 ?ConvertFloatToUByteStream_1019090@@YAXPEAEIPEAMIIMMPEAG@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:437
// Adapted bodies: ConvertFloatToUByteStream_1019090, from src/f4staging/f4blk_141d20000_7_o2.cpp (0x141d27dc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1019090.h"

// Writes one byte per element: the source value, taken through the vertex map when there is one, mapped from the range between afMin and afMax onto 0 to 255; does nothing for a count of 0.
void ConvertFloatToUByteStream_1019090(std::uint8_t* apDestBuffer, std::uint32_t auiDestStride, float* apSourceBuffer, std::uint32_t auiSourceStride,
                                       std::uint32_t auiCount, float afMin, float afMax, std::uint16_t* apVertexMap)
{
    const float fScale = 255.0f / (afMax - afMin);
    const std::uint32_t uiSrcStride = auiSourceStride >> 2;
    std::uint8_t* pDest = apDestBuffer;
    std::uint32_t i = 0;
    for (; i < auiCount; ++i) {
        const std::uint32_t uiIndex = apVertexMap ? apVertexMap[i] : i;
        *pDest = static_cast<std::uint8_t>((apSourceBuffer[uiIndex * uiSrcStride] - afMin) * fScale);
        pDest += auiDestStride;
    }
}
