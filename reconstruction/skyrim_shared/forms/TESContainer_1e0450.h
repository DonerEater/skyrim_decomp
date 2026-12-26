// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; merged units; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:574
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14014f430.cpp:57 (AddToHead, a callee here)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:175 resembles ContainerItemExtra::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerObject, ContainerObject::ContainerObject, count, obj, itemExtra, ContainerItemExtra, Conditional, global, rank, owner, conditional, healthMult, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// AddObject, Compare, Copy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kContainerMemoryContext, a_size, a_object, a_count, a_extra, a_other, context, entry, added: GUESS(low)
// AutoMemContext, MemoryManager: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/TESNPC_675e50.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class TESGlobal;

constexpr std::uint32_t kContainerMemoryContext = 0x65;

// Ownership and condition of a container entry.
struct ContainerItemExtra
{
    union Conditional
    {
        TESGlobal*   global;
        std::int32_t rank;
    };

    ContainerItemExtra();                             // 0x155d10
    bool Compare(const ContainerItemExtra* a_other);  // 0x155ea0; true when the two differ
    void Copy(const ContainerItemExtra* a_other);     // 0x155ed0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*    owner;        // 00
    Conditional conditional;  // 08
    float       healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One entry of a container.
struct ContainerObject
{
    // A new entry stands for one item of nothing yet.
    ContainerObject() : count(1), obj(nullptr), itemExtra(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t        count;      // 00
    TESBoundObject*     obj;        // 08
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "ContainerObject size");
