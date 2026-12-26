// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VATS::SetMagicTimeSlowdown, BSTimer::SetGlobalTimeMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// VATS, VATS::ClearCommandQueue, commandList, VATS::unk58, magicTimeSlowdown, playerMagicTimeSlowdown: CRASHLOGGER_PDB(59818@2026.10.24)
// VATSCommand, hitData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a partial view
// Object7ef9e0: from Object7ef9e0.h, labelled there; the hit data, whose destructor is the merged function
// VATSCommandPointer, VATSCommandList, RemoveAll, data, capacity, size, command: GUESS(low) STANDIN
// BSTimer: from bscore/BSTimer.h, labelled there
// g_timer, VATS::unk00, VATS::unk20, VATS::unk60, VATS::unk88, unk04, unk0C, unk14, unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTimer.h"
#include "Object7ef9e0.h"

extern BSTimer g_timer;

// One queued action. Destroying it only destroys the hit data.
class VATSCommand
{
public:
    std::uint8_t unk00[0x18];  // 00
    Object7ef9e0 hitData;      // 18
    std::uint8_t unk48[0x70];  // 48
};
static_assert(offsetof(VATSCommand, hitData) == 0x18, "VATSCommand::hitData offset");
static_assert(sizeof(VATSCommand) == 0xB8, "VATSCommand size");

// The one owner of a command.
struct VATSCommandPointer
{
    ~VATSCommandPointer() { delete command; }

    VATSCommand* command;  // 00
};
static_assert(sizeof(VATSCommandPointer) == 0x8, "VATSCommandPointer size");

// The queued commands. The storage is kept when the list is emptied.
struct VATSCommandList
{
    void RemoveAll()
    {
        // NOTE: original test; the loop would not run for an empty list either
        if (size != 0) {
            VATSCommandPointer* const last = data + size;
            for (VATSCommandPointer* it = data; it != last; ++it) {
                it->~VATSCommandPointer();
            }
        }
        if (data) {
            size = 0;
        }
    }

    VATSCommandPointer* data;      // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       size;      // 10
    std::uint32_t       unk14;     // 14
};
static_assert(sizeof(VATSCommandList) == 0x18, "VATSCommandList size");

class VATS
{
public:
    void ClearCommandQueue();                                                               // compared: 0x808760
    void SetMagicTimeSlowdown(float a_magicTimeSlowdown, float a_playerMagicTimeSlowdown);  // compared: 0x808210

    std::uint64_t unk00;            // 00
    VATSCommandList commandList;    // 08
    std::uint8_t unk20[0x38];       // 20
    void* unk58;                    // 58
    std::uint8_t unk60[0x20];       // 60
    float magicTimeSlowdown;        // 80
    float playerMagicTimeSlowdown;  // 84
    std::uint8_t unk88[0x38];       // 88
};
static_assert(offsetof(VATS, commandList) == 0x08, "VATS::commandList offset");
static_assert(offsetof(VATS, unk58) == 0x58, "VATS::unk58 offset");
static_assert(offsetof(VATS, magicTimeSlowdown) == 0x80, "VATS::magicTimeSlowdown offset");
static_assert(offsetof(VATS, playerMagicTimeSlowdown) == 0x84, "VATS::playerMagicTimeSlowdown offset");
static_assert(sizeof(VATS) == 0xC0, "VATS size");
