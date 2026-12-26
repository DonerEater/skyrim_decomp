// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h and unmapped/support/AutoScrapBuffer_cddf40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Container_14d7230::Container_14d7230.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14d7230 Container_14d7230::Container_14d7230
// CI hash: 0x14d7230 ??0Container_14d7230@@QEAA@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_a_o2.cpp:465
// Adapted bodies: Container_14d7230::Container_14d7230, from src/f4staging/f4blk_142780000_a_o2.cpp (0x14278aa00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Container_14d7230.h"

// Sets up the container for a_count items from the thread's scrap heap, with an empty list.
Container_14d7230::Container_14d7230(std::uint32_t a_count) :
    scrapHeap(GetThreadScrapHeap(&MemoryManager::Instance(), 0)),
    count(a_count),
    unk0C(0),
    unk10(0),
    unk14(0),
    buffer(static_cast<std::size_t>(a_count) * 12, 8)
{
    begin = buffer.buffer;
    end = buffer.buffer;
    unk30 = 0;
    unk38 = 0;
    unk40 = &unk30;
}
