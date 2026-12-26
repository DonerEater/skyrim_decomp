// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ConvertFloatToUByteStream_1019090.
// apDestBuffer, auiDestStride, apSourceBuffer, auiSourceStride, auiCount, afMin, afMax, apVertexMap, i, fScale, uiSrcStride, pDest, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ConvertFloatToUByteStream_1019090: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the code that the .cpp names, with an address added here
#pragma once

#include <cstdint>

// Writes one byte per element, mapping the source values between afMin and afMax onto 0 to 255.
void ConvertFloatToUByteStream_1019090(std::uint8_t* apDestBuffer, std::uint32_t auiDestStride, float* apSourceBuffer, std::uint32_t auiSourceStride,
                                       std::uint32_t auiCount, float afMin, float afMax, std::uint16_t* apVertexMap);
