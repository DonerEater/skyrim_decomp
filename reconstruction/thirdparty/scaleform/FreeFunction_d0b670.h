// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: adapted from the merged unit thirdparty/scaleform/ASGCScand10120 (the restore step of one child); the value and its kinds are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// GCMemberTable, GCNode: GUESS(low); declared in the included headers
// ScriptValued0b670: STANDIN GUESS(low); a tagged script value as a collector walk sees it
// RestoreValue_d0b670, ScriptValued0b670::Kind, kObject, kFunction, kProperty, kind, node, functionRef, a_value, a_collector, child, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GCMemberTable.h"
#include "GASRefCountCollector.h"

// A script value; only the kinds that refer to collectable objects are named.
struct ScriptValued0b670
{
    enum Kind : std::uint8_t
    {
        kObject = 6,
        kFunction = 8,
        kProperty = 9,
    };

    std::uint8_t kind;  // 00
    union
    {
        GCNode*       node;         // 08, for an object, which may be null, and for a property
        GCMemberTable functionRef;  // 08, for a function
    };
};
static_assert(offsetof(ScriptValued0b670, node) == 0x08, "ScriptValued0b670::node offset");
static_assert(offsetof(ScriptValued0b670, functionRef) == 0x08, "ScriptValued0b670::functionRef offset");

// Gives back the reference that a collector walk took from the object the value refers to.
void RestoreValue_d0b670(ScriptValued0b670* a_value, GASRefCountCollector* a_collector);  // compared: 0xd0b670
