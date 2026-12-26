// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations after the sources named in the labels; BSStaticStringT::QLength follows the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStaticStringT::QLength from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (the members of the loading task; names only)
// BSStaticStringT, QLength, AttemptForceProcess, IO_TASK_PRIORITY, pString, sLen, sMaxLen, priority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAnimationGraphManagerLoadingTask, BShkbHkxDB::QueuedHandles: EXE_RTTI; the bases as in the run-time type information of the image
// projectFiles, loadingState, BSStaticStringT::buffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kUnknownLength, unk*, a_path: GUESS(low)
// DBTraits: EXE_RTTI
// BSQueuedResourceCollection: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bssystem/BSQueuedResourceCollection_194880.h"

enum IO_TASK_PRIORITY : std::uint32_t;

// A string that keeps its characters in the object.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    static constexpr std::uint16_t kUnknownLength = 0xFFFF;

    ~BSStaticStringT();

    // The number of characters; counted when it is not recorded.
    std::uint32_t QLength() const { return sLen == kUnknownLength ? static_cast<std::uint32_t>(std::strlen(pString)) : sLen; }

    char          buffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

namespace BShkbHkxDB
{
    struct DBTraits;

    // The queued animation files of a behavior project.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        std::uint64_t unk88;  // 88
        std::uint64_t unk90;  // 90
    };
    static_assert(sizeof(QueuedHandles) == 0x98, "QueuedHandles size");
}

// Loads the behavior projects of an animation graph manager.
class IAnimationGraphManagerLoadingTask : public BShkbHkxDB::QueuedHandles
{
public:
    IAnimationGraphManagerLoadingTask(const char* a_path, IO_TASK_PRIORITY priority);  // callee at 0x554b90
    ~IAnimationGraphManagerLoadingTask() override;  // callee at 0x554780

    bool AttemptForceProcess();  // callee at 0x554990

    BSStaticStringT<260> projectFiles[2];  // 098
    std::uint32_t        loadingState;     // 2C8
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2D0, "IAnimationGraphManagerLoadingTask size");
