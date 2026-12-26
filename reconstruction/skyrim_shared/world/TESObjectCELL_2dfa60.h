// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; CrashLogger PDB names through the shared headers).
// Code origin: declarations, with short members that follow the community class or the cited sibling bodies; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::IsInteriorCell, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT), with the same step in f4blk_1403a0000_0_f5_mnipoint2.cpp:98; IsSkyCell, from f4blk_140d70000_7_f4_mnipoint3.cpp:54 and f4blk_140d80000_1_f4.cpp:920; GetWorldSpace, from f4blk_1403f0000_4_o2.cpp:1231 (all three CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_7_f4_mnipoint3.cpp:54
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:920
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, cellFlags, worldSpace, IsInteriorCell, kIsInteriorCell, GetbhkWorld, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// IsSkyCell, GetWorldSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function2c4b80, a_point: GUESS(low); as in the merged unit unmapped/support/Obj2c4b80.h
// kSkyCellBit, unk30, unk42: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESBoundObject_2ffd70.h"

class bhkWorld;
struct NiPoint3;

// A piece of the world: an interior, or one square of a world space.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint32_t kSkyCellBit = 13;
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    bhkWorld* GetbhkWorld() const;                        // callee at 0x2be9b0
    bool      Function2c4b80(const NiPoint3& a_point) const;  // callee at 0x2c4b80

    // Whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    // Whether this is the one cell of a world space that has no place on its grid.
    bool IsSkyCell() const { return ((formFlags >> kSkyCellBit) & 1) != 0; }

    // The world space the cell is in; an interior has none.
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint8_t   unk30[0x10];  // 030
    std::uint16_t  cellFlags;    // 040
    std::uint8_t   unk42[0xE6];  // 042
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
