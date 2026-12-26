// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: declared in GRefCountImplCore_d6dd20.h
// Scaleform::StringLH: CRASHLOGGER_PDB(59818@2026.10.24); declared in StringLH_cfd1b0.h
// StringArray1a3fad0, StringArray1a3fad0::entries, StringArray1a3fad0::count, StringArray1a3fad0::capacity: GUESS(low) STANDIN
// ScaleformObject1a3fad0, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk58, unk60, unk68, unk70: GUESS(low) STANDIN; offsets and sizes are from the listing
// ScaleformObject1a3fad0 stands for a class whose table has no type information; the name is made up
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/StringLH_cfd1b0.h"
#include "GRefCountImplCore_d6dd20.h"

// A partial view of an array of strings; only the start value is needed here.
struct StringArray1a3fad0
{
    // Starts empty.
    StringArray1a3fad0() :
        entries(nullptr),
        count(0),
        capacity(0)
    {}

    std::uintptr_t* entries;   // 00
    std::size_t     count;     // 08
    std::size_t     capacity;  // 10
};

class ScaleformObject1a3fad0 : public GRefCountImplCore
{
public:
    ScaleformObject1a3fad0();
    ~ScaleformObject1a3fad0() override;

    std::uint32_t       unk10;  // 10
    Scaleform::StringLH unk18;  // 18
    Scaleform::StringLH unk20;  // 20
    Scaleform::StringLH unk28;  // 28
    Scaleform::StringLH unk30;  // 30
    Scaleform::StringLH unk38;  // 38
    StringArray1a3fad0  unk40;  // 40
    std::uint64_t       unk58;  // 58
    std::uint64_t       unk60;  // 60
    std::uint64_t       unk68;  // 68
    std::uint64_t       unk70;  // 70
};
static_assert(sizeof(ScaleformObject1a3fad0) == 0x78, "the size the deleting destructor gives");
