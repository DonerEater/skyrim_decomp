// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations, 2013 map symbol names, CrashLogger PDB names and sibling references through BSStorage and PersistenceVM).
// Code origin: original reconstruction using this project's BSStorage::ReadValue and PersistenceVM reference counting.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9cf2b0 ReadRecord9cf2b0
// CI hash: 0x9cf2b0 ?ReadRecord9cf2b0@@YA_NAEAURecord9cf2b0@@AEAVBSStorage@@@Z
// Adapted bodies: none
#include "FreeFunction_9cf2b0.h"

// Take the current VM reference before reading. A failed read leaves the old word intact.
bool ReadRecord9cf2b0(Record9cf2b0& a_record, BSStorage& a_storage)
{
    auto* previous = a_record.vm;
    auto* current = SkyrimScript::g_skyrimVM->impl;
    if (current != previous) {
        if (current) {
            current->IncRef();
        }
        a_record.vm = current;
        if (previous && previous->DecRef() == 0) {
            delete previous;
        }
    }

    return a_storage.ReadValue(a_record.value) == BSStorageDefs::ErrorCode::kNone;
}
