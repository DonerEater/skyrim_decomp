// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: adapted from the merged unit thirdparty/scaleform/ASGCScand10120 (the restore step of one child); the value and its kinds are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0b670 RestoreValue_d0b670
// Adapted bodies: the restore step in RestoreValue_d0b670, from ASGCScand10120::RestoreChildren of the merged unit thirdparty/scaleform/ASGCScand10120
#include "FreeFunction_d0b670.h"

// Counts the reference that the value holds again. An object whose walk state was set gets it cleared, and one that is
// in the collector's ring moves to the place before the root. Values of other kinds are left alone.
void RestoreValue_d0b670(ScriptValued0b670* a_value, GASRefCountCollector* a_collector)
{
    if (a_value->kind == ScriptValued0b670::kFunction) {
        a_value->functionRef.Restored15c20(a_collector);
        return;
    }

    GCNode* child;
    if (a_value->kind == ScriptValued0b670::kObject) {
        child = a_value->node;
        if (!child) {
            return;
        }
    } else if (a_value->kind == ScriptValued0b670::kProperty) {
        // NOTE: original does not check this kind for null
        child = a_value->node;
    } else {
        return;
    }

    ++child->refCount;
    std::uint32_t refCount = child->refCount;
    if (refCount & GCNode::kStateMask) {
        refCount &= ~GCNode::kStateMask;
        child->refCount = refCount;
        if (child->InRing(refCount)) {
            child->Unlink();
            child->LinkBeforeRoot(a_collector);
        }
    }
}
