// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRagdollDriver: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbRagdollDriver, unk10, unk90, unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged hkbRagdollDriver_ac6f10.h names no members. unk10 and unk98 each stand for several community members in a row
// Functionac6cc0, unkCA, unkCB: GUESS(low); the flag lies inside the community member unkC8 and is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"
#include "../../bshavok/hkReferencedObject.h"

class hkbRagdollDriver : public hkReferencedObject
{
public:
    std::uint64_t Functionac6cc0();  // compared: 0xac6cc0

    std::uint8_t  unk10[0x80];  // 10
    std::uint64_t unk90;        // 90
    std::uint8_t  unk98[0x32];  // 98
    hkBool        unkCA;        // CA
    std::uint8_t  unkCB[0x5];   // CB
};
static_assert(sizeof(hkbRagdollDriver) == 0xD0, "hkbRagdollDriver size");
static_assert(offsetof(hkbRagdollDriver, unk90) == 0x90, "hkbRagdollDriver::unk90 offset");
static_assert(offsetof(hkbRagdollDriver, unkCA) == 0xCA, "hkbRagdollDriver::unkCA offset");
