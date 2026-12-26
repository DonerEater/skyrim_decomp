// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraDataList::IsCopyableExtra, ExtraDataList::IsExtraDefaultforContainer, ExtraDataList::HasOnlyOwnershipNonDefault, ExtraDataList::CopyListForContainer: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraDataList::First, ExtraDataList::CopyRecord: GUESS(low)
// a_list, a_record, a_allowWorn, a_source, kept, guard, result, record, sourceGuard, context: GUESS(low)
#pragma once

#include "ExtraDataListBase.h"

// Copying an extra data list and testing it for anything a container item does not normally carry. The original
// grouping is not known.

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    static bool IsCopyableExtra(ExtraDataList* a_list, const BSExtraData* a_record);
    bool IsExtraDefaultforContainer(bool a_allowWorn) const;
    bool HasOnlyOwnershipNonDefault() const;
    void CopyListForContainer(const ExtraDataList& a_source);

private:
    // The first record; takes the read lock.
    BSExtraData* First() const
    {
        BSReadLockGuard guard(lock);
        return data;
    }

    void CopyRecord(const BSExtraData* a_record);  // callee at 0x157900
};
