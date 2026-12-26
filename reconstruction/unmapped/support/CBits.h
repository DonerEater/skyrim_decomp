// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h; debug checks and annotations are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:197 holds the same library text as CBits::GetBit, CBits::GetBits; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:182 holds the same library text as CBits::SetBit, CBits::SetBits; the text here is from DirectXTex
// Labels: v2
// DirectX, CBits, SizeInBytes, GetBit, GetBits, SetBit, SetBits, uStartBit, uNumBits, uValue, m_uBits: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// ret, uBase, uFirstIndexBits, uIndex, uNextIndexBits: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// A block of bytes read and written bit by bit.
template< std::size_t SizeInBytes >
class CBits
{
public:
    // Returns the bit at uStartBit and moves uStartBit on by one.
    std::uint8_t GetBit(std::size_t& uStartBit) const
    {
        std::size_t uIndex = uStartBit >> 3;
        std::uint8_t ret = (m_uBits[uIndex] >> (uStartBit - (uIndex << 3))) & 0x01;
        uStartBit++;
        return ret;
    }

    // Returns uNumBits bits, 8 at most, from uStartBit on and moves uStartBit past them.
    std::uint8_t GetBits(std::size_t& uStartBit, std::size_t uNumBits) const
    {
        if(uNumBits == 0) return 0;
        std::uint8_t ret;
        std::size_t uIndex = uStartBit >> 3;
        std::size_t uBase = uStartBit - (uIndex << 3);
        if(uBase + uNumBits > 8)
        {
            std::size_t uFirstIndexBits = 8 - uBase;
            std::size_t uNextIndexBits = uNumBits - uFirstIndexBits;
            ret = (m_uBits[uIndex] >> uBase) | ((m_uBits[uIndex+1] & ((1 << uNextIndexBits) - 1)) << uFirstIndexBits);
        }
        else
        {
            ret = (m_uBits[uIndex] >> uBase) & ((1 << uNumBits) - 1);
        }
        uStartBit += uNumBits;
        return ret;
    }

    // Sets the bit at uStartBit and moves uStartBit on by one.
    void SetBit(std::size_t& uStartBit, std::uint8_t uValue)
    {
        std::size_t uIndex = uStartBit >> 3;
        std::size_t uBase = uStartBit - (uIndex << 3);
        m_uBits[uIndex] &= ~(1 << uBase);
        m_uBits[uIndex] |= uValue << uBase;
        uStartBit++;
    }

    // Writes uNumBits bits, 8 at most, at uStartBit and moves uStartBit past them.
    void SetBits(std::size_t& uStartBit, std::size_t uNumBits, std::uint8_t uValue)
    {
        if(uNumBits == 0)
            return;
        std::size_t uIndex = uStartBit >> 3;
        std::size_t uBase = uStartBit - (uIndex << 3);
        if(uBase + uNumBits > 8)
        {
            std::size_t uFirstIndexBits = 8 - uBase;
            std::size_t uNextIndexBits = uNumBits - uFirstIndexBits;
            m_uBits[uIndex] &= ~(((1 << uFirstIndexBits) - 1) << uBase);
            m_uBits[uIndex] |= uValue << uBase;
            m_uBits[uIndex+1] &= ~((1 << uNextIndexBits) - 1);
            m_uBits[uIndex+1] |= uValue >> uFirstIndexBits;
        }
        else
        {
            m_uBits[uIndex] &= ~(((1 << uNumBits) - 1) << uBase);
            m_uBits[uIndex] |= uValue << uBase;
        }
        uStartBit += uNumBits;
    }

private:
    std::uint8_t m_uBits[ SizeInBytes ];  // 00
};
}  // namespace DirectX
