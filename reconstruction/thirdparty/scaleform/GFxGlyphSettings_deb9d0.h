// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GetUnkAC, GetUnkB0, GetUnkB4, GetUnkBC, GetUnkB8, CopyFrom, lock: GUESS(low)
// GFxGlyphSettingsSource, GFxGlyphSettings: STANDIN GUESS(low)
#pragma once

#include "GRefCountImplCore.h"

// Where the settings come from. Partial virtual table.
class GFxGlyphSettingsSource
{
public:
    virtual ~GFxGlyphSettingsSource();   // 00
    virtual void          Unk_01(void);  // 01
    virtual void          Unk_02(void);  // 02
    virtual void          Unk_03(void);  // 03
    virtual std::uint32_t GetUnkAC();    // 04
    virtual void          Unk_05(void);  // 05
    virtual float         GetUnkB0();    // 06
    virtual float         GetUnkB4();    // 07
    virtual std::uint32_t GetUnkBC();    // 08
    virtual float         GetUnkB8();    // 09
};

// Settings that several threads read; the unnamed numbers come from the source.
class GFxGlyphSettings
{
public:
    void CopyFrom(GFxGlyphSettingsSource* a_source);  // compared: 0xdeb9d0

    void*         unk00[14];  // 00
    GLock         lock;       // 70
    void*         unk98;      // 98
    void*         unkA0;      // A0
    std::uint32_t unkA8;      // A8
    std::uint32_t unkAC;      // AC
    float         unkB0;      // B0
    float         unkB4;      // B4
    float         unkB8;      // B8
    std::uint32_t unkBC;      // BC
};
static_assert(offsetof(GFxGlyphSettings, unkBC) == 0xBC, "GFxGlyphSettings::unkBC offset");
