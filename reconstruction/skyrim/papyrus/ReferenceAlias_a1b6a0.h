// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script machine comes from the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ReferenceAlias, papyrus::ReferenceAlias::ForceRefTo, TESQuest::ForceRefIntoAlias, WritePapyrusLog2: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBaseAlias, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSRefAlias, TESQuest, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this native needs
// BGSBaseAlias::unk00, kTexta1b6a0, a_vm, a_stackId, a_self, a_ref, a_aliasId, a_source, a_text, a_severity, quest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Keyword_a16010.h"

class TESQuest
{
public:
    void ForceRefIntoAlias(std::uint32_t a_aliasId, TESObjectREFR* a_ref);  // callee at 0x3d4fa0
};

class BGSBaseAlias
{
public:
    std::uint8_t  unk00[0x10];  // 00
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

class BGSRefAlias : public BGSBaseAlias
{
};

// The error for a missing reference.
extern const char kTexta1b6a0[];

// Writes a script error that names its source; callee at 0x9cf840.
void WritePapyrusLog2(void* a_source, const char* a_text, VM* a_vm, std::uint32_t a_stackId, Severity a_severity);

namespace papyrus
{
    // The natives of the ReferenceAlias script.
    class ReferenceAlias
    {
    public:
        static void ForceRefTo(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self, TESObjectREFR* a_ref);
    };
}
