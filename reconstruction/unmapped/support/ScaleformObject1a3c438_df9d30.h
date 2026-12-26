// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the contributor-owned pack behind the string header; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScaleformObject1a3c438, Startdfc5a0: GUESS(low) STANDIN; the class table has no type information, so the name is made up
// Sourcedf9d30, Sourcedf9dd0, Ownerdf9d30, Fontdf9d30, Settingsdf9d30, Release, a_source, a_owner: GUESS(low)
// name, scale, limit, fallback, firstSource, secondSource, owner, current, settings, unk0C, unk10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include "../../thirdparty/scaleform/GString.h"
#include "GPtr_e50890.h"

#include <cstddef>
#include <cstdint>

class Sourcedf9d30;
class Sourcedf9dd0;
class Ownerdf9d30;

// A counted object; the count is its first member.
class Fontdf9d30
{
public:
    void Release();  // declared only; written out in 0xdfa340
};

struct Settingsdf9d30
{
    Settingsdf9d30() :
        scale(1.0f),
        limit(16)
    {}

    GString          name;      // 00
    float            scale;     // 08
    std::uint32_t    unk0C;     // 0C
    std::uint32_t    unk10;     // 10
    std::uint32_t    limit;     // 14
    GPtr<Fontdf9d30> fallback;  // 18
};
static_assert(sizeof(Settingsdf9d30) == 0x20, "Settingsdf9d30 size");

class ScaleformObject1a3c438 : public GRefCountNTSImpl
{
public:
    ScaleformObject1a3c438(Sourcedf9d30* a_source, Ownerdf9d30* a_owner);
    ScaleformObject1a3c438(Sourcedf9dd0* a_source, Ownerdf9d30* a_owner);
    ~ScaleformObject1a3c438() override;

    void Startdfc5a0();  // callee at 0xdfc5a0

    void*            unk10;         // 10
    Sourcedf9d30*    firstSource;   // 18
    Sourcedf9dd0*    secondSource;  // 20
    Ownerdf9d30*     owner;         // 28
    GPtr<Fontdf9d30> current;       // 30
    Settingsdf9d30   settings;      // 38
};
static_assert(offsetof(ScaleformObject1a3c438, settings) == 0x38, "ScaleformObject1a3c438::settings offset");
static_assert(sizeof(ScaleformObject1a3c438) == 0x58, "ScaleformObject1a3c438 size");
