// Source exposure: mixed (this project's unit for 0x6b8190; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// GraphForm38e660, GraphArgument38e660: GUESS(low) STANDIN
// unk08, unk18, unk1B, unk1C, holder, unk00, unk10, Function38cff0, a_unk1, a_unk2, a_unk3, Function38e660, form, value, manager, GetAnimationGraphManagerImpl, owner, ptr, context, guard, lock, i, graphs, size, graph, Data: GUESS(low)
// IAnimationGraphManagerHolder_6b7b30, BSAnimationGraphManager_6b7b30, GraphManagerPtr_6b7b30, GraphPtr_6b7b30, GraphArray_6b7b30, SpinGuard_6b7b30, AutoMemContext: from gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h and what it includes, labelled there
// formType: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h"

#include <cstdint>

// guess: a form of the type for placed characters, with the holder of its animation graphs.
class GraphForm38e660
{
public:
    virtual ~GraphForm38e660();

    std::uint64_t                       unk08[2];  // 08
    std::uint16_t                       unk18;     // 18
    std::uint8_t                        formType;  // 1A
    std::uint8_t                        unk1B;     // 1B
    std::uint32_t                       unk1C[7];  // 1C
    IAnimationGraphManagerHolder_6b7b30 holder;    // 38
};

struct GraphArgument38e660
{
    std::uint64_t unk00[2];  // 00
    std::uint8_t  unk10;     // 10
};

void Function38cff0(std::uint32_t a_unk1, GraphForm38e660* a_unk2, void* a_unk3);

void Function38e660(void* a_unk1, GraphForm38e660* a_unk2, const GraphArgument38e660* a_unk3);
