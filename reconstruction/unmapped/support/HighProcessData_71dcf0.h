// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClearHeadtrackTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm71dcf0, TESObjectREFR71dcf0, HighProcessData_71dcf0: GUESS(low) STANDIN
// g_null219e55c, a_type, a_setDefault, Function71fa50, a_target, Function71ea00, unk000, headTrackTargets, headTracked, target, handle, sourceFiles, unk1B, unk1C: GUESS(low)
// formFlags, formID, inGameFormFlags, formType: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstdint>

class TESForm71dcf0
{
public:
    virtual ~TESForm71dcf0();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
    std::uint8_t unk1B;             // 1B
    std::uint32_t unk1C;            // 1C
};

class TESObjectREFR71dcf0 : public TESForm71dcf0, public BSHandleRefObject
{
};

extern std::uint32_t g_null219e55c;

class HighProcessData_71dcf0
{
public:
    void ClearHeadtrackTarget(int a_type, bool a_setDefault);
    void Function71fa50(int a_type, TESObjectREFR71dcf0* a_target);
    void Function71ea00();

    std::uint8_t unk000[0x140];                                // 000
    BSPointerHandle<TESObjectREFR71dcf0> headTrackTargets[6];  // 140
    bool headTracked[6];                                       // 158
};
