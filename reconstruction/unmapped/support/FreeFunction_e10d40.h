// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functione10d40.
// Functione10d40: GUESS(low); the name is our own, the body is adapted from the sibling
// srcCoord, dstWidth, srcWidth, column, firstSample, alongX: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ArrayUnsafe_e10d40, ArrayUnsafeBase_e10d40, LinearInterpolator_e10d40, ImageFilterConstants_e10d40, ImgSubpixelOffset_e10d40, ImgSubpixelShift_e10d40: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Resize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// a_first, a_second, m_y, i, y, Data, Size, Cnt, Lft, Rem, Mod, size, extraTail, count, ImgSubpixelScale_e10d40, unk10: GUESS(low); unk10 says the place, the others the use
#pragma once

#include <cstdint>

enum ImageFilterConstants_e10d40
{
    ImgSubpixelShift_e10d40 = 8,
    ImgSubpixelScale_e10d40 = 1 << ImgSubpixelShift_e10d40,
    ImgSubpixelOffset_e10d40 = ImgSubpixelScale_e10d40 / 2
};

// What the code uses of LinearInterpolator: Cnt, Lft, Rem and others.
struct LinearInterpolator_e10d40
{
    // Starts at a_first and steps towards a_second in count steps.
    LinearInterpolator_e10d40(int a_first, int a_second, int count) : Cnt(count), Lft((a_second - a_first) / count), Rem((a_second - a_first) % count), m_y(a_first)
    {
        Mod = Rem;
        if (Mod <= 0) {
            Mod += count;
            Rem += count;
            Lft--;
        }
        Mod -= count;
    }
    // Advances to the next value.
    void operator++()
    {
        Mod += Rem;
        m_y += Lft;
        if (Mod > 0) {
            Mod -= Cnt;
            m_y++;
        }
    }
    // The current value.
    int y() const
    {
        return m_y;
    }

    int Cnt;  // 00
    int Lft;  // 04
    int Rem;  // 08
    int Mod;  // 0C
    int m_y;  // 10
};
static_assert(sizeof(LinearInterpolator_e10d40) == 0x14, "LinearInterpolator_e10d40 size");

// What the code uses of ArrayUnsafeBase: Data and Size; the unknown members only keep the places.
struct ArrayUnsafeBase_e10d40
{
    void Resize(std::uint64_t size, std::uint64_t extraTail = 0);  // callee at 0xe11cf0, not reconstructed here
    // The element at the given index.
    int& operator[](std::uint64_t i)
    {
        return Data[i];
    }

    int*          Data;   // 00
    std::uint64_t Size;   // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ArrayUnsafeBase_e10d40) == 0x18, "ArrayUnsafeBase_e10d40 size");

// What the code uses of ArrayUnsafe.
struct ArrayUnsafe_e10d40 : public ArrayUnsafeBase_e10d40
{
};

// Resizes the array to dstWidth and fills it with evenly spaced source positions scaled by 256, each less 128.
void Functione10d40(ArrayUnsafe_e10d40& srcCoord, int dstWidth, int srcWidth);
