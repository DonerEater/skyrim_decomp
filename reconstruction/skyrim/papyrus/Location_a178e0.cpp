// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa178e0 papyrus::Location::HasCommonParent
// CI hash: 0xa178e0 ?HasCommonParent@Location@papyrus@@SA_NPEAVVM@@IPEAVBGSLocation@@1PEAVBGSKeyword@@@Z
// Adapted bodies: papyrus::Location::HasCommonParent, from momusdigital/f4_decomp
// src/f4staging/f4blk_1413a0000_a_f4.cpp, revision ac7151ed, CC0-1.0.
#include "Location_a178e0.h"

// Native: whether both locations are inside one location that has the keyword.
bool papyrus::Location::HasCommonParent(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocation* a_other, BGSKeyword* a_keyword)
{
    bool result = false;
    if (a_other) {
        LocationSet  otherParents;
        BGSLocation* parent = a_other->parentLoc;
        while (parent) {
            BGSLocation* const found = parent->FindLocationWithKeyword(a_keyword);
            if (!found) {
                break;
            }
            otherParents.SetAt(found, false);
            parent = found->parentLoc;
        }
        if (otherParents.table.GetSize()) {
            parent = a_self->parentLoc;
            while (parent && !result) {
                BGSLocation* const found = parent->FindLocationWithKeyword(a_keyword);
                if (!found) {
                    break;
                }
                if (otherParents.table.Contains(found)) {
                    result = true;
                }
                parent = found->parentLoc;
            }
        }
    } else {
        a_vm->TraceStack(kText199adf8, a_stackId, Severity::kError);
    }
    return result;
}
