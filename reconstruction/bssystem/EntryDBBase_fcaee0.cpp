// Source exposure: mixed (community headers through the included EntryDBBase_20bd20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xfcb6b0 (unmapped/support/FreeFunction_fcb6b0).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfcaee0 BSResource::Functionfcaee0
// 0xbc7900 BSResource::Functionbc7900
// Adapted bodies: both functions from Functionfcb6b0 of the merged unmapped/support/FreeFunction_fcb6b0.cpp
#include "EntryDBBase_fcaee0.h"

// Gets the entry of a file and hands it on; tells when there is no such file.
BSResource::ErrorCode BSResource::Functionfcaee0(EntryDBBase<Traits20b450>* a_database, void* a_target, const ID& a_name, void* a_data, bool a_create, void* a_extra)
{
    Entry<Traits20b450>* entry = nullptr;
    if (a_database->Acquire(a_name, entry, a_create)) {
        return Function20b970(a_database, a_target, entry, a_data, a_extra);
    }
    return ErrorCode::kNotExist;
}

// Gets the entry of a file and hands it on; tells when there is no such file.
BSResource::ErrorCode BSResource::Functionbc7900(EntryDBBase<Traitsbc70d0>* a_database, void* a_target, const ID& a_name, void* a_data, bool a_create, void* a_extra)
{
    Entry<Traitsbc70d0>* entry = nullptr;
    if (a_database->Acquire(a_name, entry, a_create)) {
        return Functionbc7980(a_database, a_target, entry, a_data, a_extra);
    }
    return ErrorCode::kNotExist;
}
