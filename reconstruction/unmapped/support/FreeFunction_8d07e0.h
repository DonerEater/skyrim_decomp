// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Data_11b8320, Writer_11b8320, Function11b8320: declared and labelled in the included header
// PathingStreamSaveGame: EXE_RTTI
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// Function8d07e0, Stack8d07e0, Frame8d07e0, Timer8d07e0, Area8d07e0, Reference8d07e0, Save, SaveReference, buffer, start, duration, x, y, z, unk10, reference, timer, area, location, data, frame, unk008: GUESS(low); the function is in the table of the behaviour node CombatBehaviorSearchLocation
#pragma once

#include "FreeFunction_11b8320.h"

#include <cstddef>
#include <cstdint>

struct Reference8d07e0;

class BGSSaveGameBuffer
{
public:
    void SaveReference(Reference8d07e0* a_reference);  // callee at 0x854fa0
};

// Writes pathing data into a save game.
class PathingStreamSaveGame : public Writer_11b8320
{
public:
    explicit PathingStreamSaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame();                                     // callee at 0x7ac2b0

    BGSSaveGameBuffer* buffer;  // 08
};

struct Timer8d07e0
{
    void Save(BGSSaveGameBuffer* a_buffer) const;  // callee at 0x736e90

    float start;     // 00
    float duration;  // 04
};

struct Area8d07e0
{
    void Save(BGSSaveGameBuffer* a_buffer) const;  // callee at 0x2a1070

    float x;      // 00
    float y;      // 04
    float z;      // 08
    void* unk10;  // 10
};

// What the behaviour keeps on the stack while it runs.
struct Frame8d07e0
{
    Reference8d07e0* reference;  // 00
    Timer8d07e0      timer;      // 08
    Area8d07e0       area;       // 10
    Data_11b8320     location;   // 28
};
static_assert(offsetof(Frame8d07e0, location) == 0x28, "Frame8d07e0::location offset");

struct Stack8d07e0
{
    std::uint8_t* data;        // 000
    std::uint64_t unk008[35];  // 008
    std::uint32_t frame;       // 120; offset of the frame in use
};
static_assert(offsetof(Stack8d07e0, frame) == 0x120, "Stack8d07e0::frame offset");

void Function8d07e0(void* a_node, const Stack8d07e0* a_stack, BGSSaveGameBuffer* a_buffer);  // compared: 0x8d07e0
