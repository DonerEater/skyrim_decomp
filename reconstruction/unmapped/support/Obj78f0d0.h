// Source exposure: mixed (community declarations; sibling source through an included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with BGSLoadGameBuffer from reconstruction/skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/SaveGame/Buffers/BGSLoadGameBuffer.cpp:200 (BGSLoadGameBuffer::LoadDataEndian, through the included header)
// BGSLoadGameBuffer::LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// BGSLoadGameBuffer, BGSLoadGameBuffer::GetVersion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj78f0d0, Entry78f0d0, Obj78f0d0::Function78f0d0, kEntryCount78f0d0, kEntryValueVersion78f0d0: GUESS(low)
// Obj78f0d0::unk00, Obj78f0d0::unk04, Obj78f0d0::entries, Obj78f0d0::values, Entry78f0d0::unk00, Entry78f0d0::unk04, Entry78f0d0::unk08, a_buffer, count, index, entry: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"

constexpr std::uint32_t kEntryCount78f0d0 = 18;
// The first save version that stores the extra value of an entry.
constexpr std::uint8_t kEntryValueVersion78f0d0 = 0x4A;

// Three saved values.
struct Entry78f0d0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

// Two saved values, then a fixed table of entries and one more value for each.
class Obj78f0d0
{
public:
    void Function78f0d0(BGSLoadGameBuffer* a_buffer);  // compared: 0x78f0d0

    std::uint32_t unk00;                        // 00
    std::uint32_t unk04;                        // 04
    Entry78f0d0   entries[kEntryCount78f0d0];   // 08
    float         values[kEntryCount78f0d0];    // E0
};
