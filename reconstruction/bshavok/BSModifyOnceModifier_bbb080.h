// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSModifyOnceModifier: EXE_RTTI
// onActivateModifier, onDeactivateModifier, a_children, a_flags, unk58, unk68: GUESS(low)
// GetChildren: GUESS(low); declared in the included header
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "hkArray_bb1150.h"
#include "hkbGenerator_bb1150.h"

// Runs one modifier when it is activated and another when it is deactivated.
class BSModifyOnceModifier : public hkbModifier
{
public:
    ~BSModifyOnceModifier() override;  // 00

    void Activate(const hkbContext& a_context) override;                         // 04
    void Deactivate(const hkbContext& a_context) override;                       // 07
    void Unk_08() override;                                                      // 08
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;  // 09, compared: 0xbbb080
    void Unk_0A() override;                                                      // 0A
    void Unk_0B() override;                                                      // 0B
    void Unk_0C() override;                                                      // 0C

    hkbModifier*  onActivateModifier;    // 50
    std::uint64_t unk58;                 // 58
    hkbModifier*  onDeactivateModifier;  // 60
    std::uint64_t unk68;                 // 68
};
static_assert(sizeof(BSModifyOnceModifier) == 0x70, "BSModifyOnceModifier size");
