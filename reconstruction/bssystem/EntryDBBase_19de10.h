// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the databases' classes are those of reconstruction/bssystem/EntryDB_246390.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiRefObject::IncRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer, through NiPointer.h)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer, through NiPointer.h)
// Function19d710, a_queues, a_entry, a_queue, g_tombstone2077698: GUESS(low) STANDIN
// NiNode: EXE_RTTI STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiPointer.h"
#include "../unmapped/support/FreeFunction_fc8a90.h"
#include "../unmapped/support/FreeFunction_fc8ac0.h"
#include "EntryDB_246390.h"

// Appends an entry to the release queue a_queue picks; matched as Obj19d710::Push, whose header declares Sleep with
// another parameter type than EntryDB_246390.h and cannot be included with it.
void Function19d710(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x19d710

// The model root of an entry, for its reference count. A partial view: only its base.
class NiNode : public NiRefObject
{
};

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone2077698;
