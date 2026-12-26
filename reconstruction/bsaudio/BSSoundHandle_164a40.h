// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, BSSoundHandle::BSSoundHandle, kInvalidID, soundID, assumeSuccess, state, SetObjectToFollow, Play, a_node: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// Functioncc9dd0: GUESS(low)
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstdint>

class NiAVObject;

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    bool IsValid() const;                          // callee at 0xcc9730
    bool Play();                                   // callee at 0xcc95d0
    void SetObjectToFollow(NiAVObject* a_node);  // callee at 0xcc9bb0
    bool Functioncc9dd0();                         // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");
