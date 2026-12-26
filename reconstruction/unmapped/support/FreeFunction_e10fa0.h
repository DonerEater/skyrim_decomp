// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlendBilinearRGBA_e10fa0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BlendBilinearRGBA_e10fa0, pDst, pSrc1, pSrc2, pSrc3, pSrc4, xFract, yFract, total, share: GUESS(low); computes a rounded bilinear blend of four 4-channel RGBA pixels with 8-bit fractions
#pragma once

#include <cstdint>

// Computes a rounded bilinear blend of four 4-channel RGBA pixels with 8-bit fractions.
void BlendBilinearRGBA_e10fa0(std::uint8_t* pDst, const std::uint8_t* pSrc1, const std::uint8_t* pSrc2,
                              const std::uint8_t* pSrc3, const std::uint8_t* pSrc4, int xFract, int yFract);
