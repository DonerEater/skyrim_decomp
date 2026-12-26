// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiRTTI_2e5e10, NiAVObject_2e5e10, NiNode_2e5e10, IndexedNode_2e5e10, Entry_2e5e10, Registry_2e5e10, ApplyEntries, GetEntry_1ba9d0, Apply_25bc00, Register_fef9d0, GetRTTI, AsNode, Unk01, baseRTTI, name, flags, children, childCapacity, childEnd, entryIndex, key, entryFlags, unk08, unkF8, unk110, unk128, unk00, unk6C, g_rtti_3327880, g_dataHandler219ded8, g_registry_332e308: GUESS(low) STANDIN
// TESDataHandler: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view
// CrashLogger calls 0x1ba9d0 TESDataHandler::GetAddonNode.
#pragma once

#include <cstdint>

struct NiRTTI_2e5e10
{
    const char* name;
    const NiRTTI_2e5e10* baseRTTI;
};

struct NiNode_2e5e10;

struct NiAVObject_2e5e10
{
    virtual ~NiAVObject_2e5e10();
    virtual void Unk01();
    virtual const NiRTTI_2e5e10* GetRTTI() const;
    virtual NiNode_2e5e10* AsNode();

    std::uint8_t unk08[0xEC];
    std::uint32_t flags;  // F4
    std::uint8_t unkF8[0x18];
};

struct NiNode_2e5e10 : NiAVObject_2e5e10
{
    static bool ApplyEntries(NiNode_2e5e10* node);

    std::uint8_t unk110[0x8];
    NiAVObject_2e5e10** children;     // 118
    std::uint16_t childCapacity;      // 120
    std::uint16_t childEnd;           // 122
};

struct IndexedNode_2e5e10 : NiNode_2e5e10
{
    std::uint8_t unk128[0x4];
    std::uint32_t entryIndex;  // 12C
};

struct Entry_2e5e10
{
    void Apply_25bc00(NiNode_2e5e10* node);

    std::uint8_t unk00[0x68];
    std::uint32_t key;  // 68
    std::uint8_t unk6C[0xE];
    std::uint8_t entryFlags;  // 7A
};

class TESDataHandler
{
public:
    Entry_2e5e10* GetEntry_1ba9d0(std::uint32_t index);
};

struct Registry_2e5e10
{
    void Register_fef9d0(std::uint32_t key, NiNode_2e5e10* node);
};

extern const NiRTTI_2e5e10 g_rtti_3327880;
extern TESDataHandler* g_dataHandler219ded8;
extern Registry_2e5e10* g_registry_332e308;
