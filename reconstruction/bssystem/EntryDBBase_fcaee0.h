// Source exposure: mixed (community headers through the included EntryDBBase_20bd20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged 0xfcb6b0 (unmapped/support/FreeFunction_fcb6b0).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionfcaee0, Functionbc7900, Function20b970, Functionbc7980, a_database, a_target, a_name, a_data, a_create, a_extra, a_entry, entry: GUESS(low); what the target, the data and the last argument are is not known
// EntryDBBase, Entry, ID, ErrorCode, kNotExist, Acquire, Traits20b450, Traitsbc70d0: from EntryDBBase_20bd20.h, labelled there
#pragma once

#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // What is done with an entry that was found.
    ErrorCode Function20b970(EntryDBBase<Traits20b450>* a_database, void* a_target, Entry<Traits20b450>* a_entry, void* a_data, void* a_extra);  // callee at 0x20b970
    ErrorCode Functionbc7980(EntryDBBase<Traitsbc70d0>* a_database, void* a_target, Entry<Traitsbc70d0>* a_entry, void* a_data, void* a_extra);  // callee at 0xbc7980

    // Gets the entry of a file and hands it on; tells when there is no such file.
    ErrorCode Functionfcaee0(EntryDBBase<Traits20b450>* a_database, void* a_target, const ID& a_name, void* a_data, bool a_create, void* a_extra);  // compared: 0xfcaee0
    ErrorCode Functionbc7900(EntryDBBase<Traitsbc70d0>* a_database, void* a_target, const ID& a_name, void* a_data, bool a_create, void* a_extra);  // compared: 0xbc7900
}
