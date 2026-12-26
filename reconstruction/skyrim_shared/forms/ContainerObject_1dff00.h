// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information through TESContainer.h; sibling text through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContainerObject, count, obj, itemExtra, owner, conditional, healthMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24); the class CrashLogger names for the constructor at 0x155d10
// ContainerObject_1dff00, ContainerObject_1dff00::CopyFrom, ContainerItemExtra_155d10, Function155ef0, Function155ed0, operator new, a_other, a_size, context, extra, otherExtra: GUESS(low) STANDIN
// BaseFormComponent, TESContainer, TESBoundObject, ContainerObject: from skyrim_shared/forms/TESContainer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "TESContainer.h"

// The merged units see this class only as three unrelated partial views (Obj155d10, Obj155ed0, State155ef0); none can be created with new.
class ContainerItemExtra_155d10
{
public:
    ContainerItemExtra_155d10();  // callee at 0x155d10, declared only

    bool Function155ef0() const;                                 // callee at 0x155ef0, declared only; true for an entry without content
    void Function155ed0(const ContainerItemExtra_155d10* a_other);  // callee at 0x155ed0, declared only; copies the entry

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void* owner;               // 00
    std::uint64_t conditional;  // 08
    float healthMult;          // 10
};
static_assert(sizeof(ContainerItemExtra_155d10) == 0x18, "item extra size");

// The merged ContainerObject (TESContainer.h) has no functions. It keeps itemExtra as an untyped pointer.
struct ContainerObject_1dff00 : public ContainerObject
{
    // An empty entry: one item of no object.
    ContainerObject_1dff00()
    {
        count = 1;
        obj = nullptr;
        itemExtra = nullptr;
    }

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void CopyFrom(const ContainerObject_1dff00* a_other);  // compared: 0x1dff00
};
static_assert(sizeof(ContainerObject_1dff00) == 0x18, "container entry size");
