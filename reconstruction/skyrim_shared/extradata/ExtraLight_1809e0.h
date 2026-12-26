// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/extradata/BSExtraData.h and gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSExtraData, NiRefObject, NiPointer: declared and labelled in the included shared headers
// lightData, light, wantDimmer, pad0C: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraLight_1809e0, LightData_1809e0, LightObject_1809e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "skyrim_shared/extradata/BSExtraData.h"
#include "gamebryo/nimain/NiPointer.h"

// A view of the held light; only its reference count is used here.
class LightObject_1809e0 : public NiRefObject
{
};

// The light record an ExtraLight owns.
struct LightData_1809e0
{
    NiPointer<LightObject_1809e0> light;  // 00
    float wantDimmer;                     // 08
    std::uint32_t pad0C;                  // 0C
};
static_assert(sizeof(LightData_1809e0) == 0x10, "LightData_1809e0 size");

// A view of the extra data that holds a reference's light.
class ExtraLight_1809e0 : public BSExtraData
{
public:
    ~ExtraLight_1809e0() override;

    LightData_1809e0* lightData;  // 10
};
static_assert(sizeof(ExtraLight_1809e0) == 0x18, "ExtraLight_1809e0 size");
