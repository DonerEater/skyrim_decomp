// Source exposure: mixed (community declarations through the included header; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x452460 BGSPackageDataObjectList::LoadBuffer
// CI hash: 0x452460 ?LoadBuffer@BGSPackageDataObjectList@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "BGSPackageDataObjectList_452460.h"

// Resizes the list to the saved number of entries, then lets every entry load itself.
void BGSPackageDataObjectList::LoadBuffer(BGSLoadFormBuffer* a_buf)
{
    const std::uint32_t count = a_buf->sub_140597CF0();
    items.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        IPackageData& entry = items.data[i];
        entry.LoadBuffer(a_buf);
    }
}
