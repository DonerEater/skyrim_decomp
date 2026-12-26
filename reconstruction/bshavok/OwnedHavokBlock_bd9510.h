// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkMemoryAllocator_aa3a70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedHavokBlock_bd9510, block, owns: GUESS(low) STANDIN
// hkMemoryAllocator: declared and labelled in the included header
// hkMemoryRouter_bd9510, heap: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// g_hkMemoryRouterTlsSlot, a_index, unk00: GUESS(low)
// TlsGetValue: OBSERVED; a Windows import
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aa3a70.h"

// A partial view of the memory router of a thread.
struct hkMemoryRouter_bd9510
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter_bd9510, heap) == 0x58, "hkMemoryRouter_bd9510::heap offset");

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// A block of the Havok heap that is freed with this object when the object owns it.
class OwnedHavokBlock_bd9510
{
public:
    ~OwnedHavokBlock_bd9510();  // compared: 0xbd9510

    void* block;  // 00
    bool  owns;   // 08
};
