// Source exposure: mixed (pinned image listing and sibling symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSXAudio2AudioListener, SetPosition: SYMBOLS(tesv-2013-map)
// timeGetTime, Pointcd8c90, x, y, z, unk00, position08, unk14, lastUpdateTime38, speed3C, unk40, x3dPosition, unk64, a_pos: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall timeGetTime();

struct Pointcd8c90
{
    // Returns the component-wise difference between two 3D points.
    Pointcd8c90 operator-(const Pointcd8c90& a_rhs) const
    {
        return Pointcd8c90{ x - a_rhs.x, y - a_rhs.y, z - a_rhs.z };
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSXAudio2AudioListener
{
public:
    // Updates listener position, velocity magnitude from elapsed time, and XAudio2-swapped coordinates.
    void SetPosition(const Pointcd8c90& a_pos);  // compared: 0xcd8c90

    std::uint8_t  unk00[0x08];       // 00
    Pointcd8c90   position08;        // 08
    std::uint8_t  unk14[0x24];       // 14
    std::uint32_t lastUpdateTime38;  // 38
    float         speed3C;           // 3C
    std::uint8_t  unk40[0x18];       // 40
    Pointcd8c90   x3dPosition;       // 58
    std::uint8_t  unk64[0x14];       // 64
};
static_assert(sizeof(BSXAudio2AudioListener) == 0x78, "BSXAudio2AudioListener size");
