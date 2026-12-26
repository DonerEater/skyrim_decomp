// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x129b610 NameTable129b610::~NameTable129b610
// CI hash: 0x129b610 ??1NameTable129b610@@QEAA@XZ
// 0x129bc10 NameTable129b610::FindFirst
// CI hash: 0x129bc10 ?FindFirst@NameTable129b610@@QEAA_NPEBDAEAVBSFixedString129b610@@@Z
// 0x129c020 NameTable129b610::FindKey
// CI hash: 0x129c020 ?FindKey@NameTable129b610@@QEAA_NPEBDAEAVBSFixedString129b610@@@Z
// Adapted bodies: none.
#include "NameTable129b610.h"

// Deletes the records.
NameTable129b610::~NameTable129b610()
{
    Clear();
}

// Looks a record up by its second name; an empty name or a failed request finds nothing.
bool NameTable129b610::FindFirst(const char* a_second, BSFixedString129b610& a_out)
{
    if (Wait() == 0 && a_second && std::strlen(a_second) != 0)
    {
        for (std::uint32_t i = 0; i < records.Size(); ++i)
        {
            if (records[i]->names.second == a_second)
            {
                a_out = BSFixedString129b610(records[i]->names.first.GetText());
                return true;
            }
        }
    }
    return false;
}

// Looks a record up by its first name.
bool NameTable129b610::FindKey(const char* a_first, BSFixedString129b610& a_out)
{
    const NameRecord129b610* const record = Find(a_first);
    if (record)
    {
        a_out = BSFixedString129b610(record->key.GetText());
    }
    return record != nullptr;
}
