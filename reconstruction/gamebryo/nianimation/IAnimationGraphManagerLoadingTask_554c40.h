// Source exposure: mixed (the executable's run-time type information; CrashLogger layouts; community declarations in the included headers; the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers also Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerLoadingTask: EXE_RTTI
// QueuedHandles_bc5560: declared in bssystem/BSAutoQueuedResourceCollection_19b980.h; a view of BShkbHkxDB::QueuedHandles
// cBuffer, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h uses
// ProjectPath554c40::Set: SYMBOLS(tesv-2013-map); BSStringT::Set there
// ProjectPath554c40, GetText, ProjectPathArray554c40, allocator, items, capacity, size, Size, kMaxProjects, projectPaths, state, unk*, a_paths, a_count, a_priority, a_text, a_maxLength: GUESS(low) STANDIN
// Adapted bodies: ProjectPath554c40::~ProjectPath554c40 and GetText from the merged BSStaticStringT of gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h, which is treated as adapted from the source below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b62250.cpp:118 (CC0-1.0); cited there, not opened for this unit
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/BSAutoQueuedResourceCollection_19b980.h"

// A string that keeps its characters in the object. BSStaticStringT of IAnimationGraphManagerHolder_553620.h is the same
// string, but it has no constructor for an empty one, which this task needs for its two paths.
class ProjectPath554c40
{
public:
    ProjectPath554c40() : pString(nullptr), sLen(0), sMaxLen(0) {}

    ~ProjectPath554c40()
    {
        if (pString) {
            pString = nullptr;
        }
    }

    // noexcept: the exception data of 0x554c40 has no entry for this call, although the paths are alive there.
    bool Set(const char* a_text, std::uint32_t a_maxLength) noexcept;  // callee at 0x19ebc0
    const char* GetText() const
    {
        // literal: OBSERVED; empty string
        return pString ? pString : "";
    }

    char          cBuffer[260];  // 000
    char*         pString;       // 108
    std::uint16_t sLen;          // 110
    std::uint16_t sMaxLen;       // 112
};
static_assert(sizeof(ProjectPath554c40) == 0x118, "ProjectPath554c40 size");

// The part of an array of paths that this constructor reads.
struct ProjectPathArray554c40
{
    std::uint32_t Size() const { return size; }

    void*              allocator;  // 00
    ProjectPath554c40* items;      // 08
    std::uint32_t      capacity;   // 10
    std::uint32_t      unk14;      // 14
    std::uint32_t      size;       // 18
};
static_assert(offsetof(ProjectPathArray554c40, size) == 0x18, "ProjectPathArray554c40::size offset");

// Loads the project files of an animation graph manager.
class IAnimationGraphManagerLoadingTask : public QueuedHandles_bc5560
{
public:
    static constexpr std::uint32_t kMaxProjects = 2;

    // Keeps the first paths of the array, as many as there is room for.
    IAnimationGraphManagerLoadingTask(const ProjectPathArray554c40& a_paths, std::uint32_t a_priority);  // compared: 0x554c40
    // Keeps the first of a_count paths, as many as there is room for.
    IAnimationGraphManagerLoadingTask(const ProjectPath554c40* a_paths, std::uint32_t a_count, std::uint32_t a_priority);  // compared: 0x554d30
    ~IAnimationGraphManagerLoadingTask() override;

    ProjectPath554c40 projectPaths[kMaxProjects];  // 098
    std::uint32_t     state;                       // 2C8
};
static_assert(offsetof(IAnimationGraphManagerLoadingTask, projectPaths) == 0x98, "IAnimationGraphManagerLoadingTask::projectPaths offset");
static_assert(offsetof(IAnimationGraphManagerLoadingTask, state) == 0x2C8, "IAnimationGraphManagerLoadingTask::state offset");
