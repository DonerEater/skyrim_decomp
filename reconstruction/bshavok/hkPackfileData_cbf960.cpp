// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArrayUtil.h, community declarations, sibling-build symbol names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xcbf960 hkPackfileData::Functioncbf960
// CI hash: 0xcbf960 ?Functioncbf960@hkPackfileData@@QEBAXAEAU?$AssignableArray_cbf960@UEntry88_cbf960@@@@AEAU?$AssignableArray_cbf960@UEntry78_cbf960@@@@@Z
// Adapted bodies: none
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkPackfileData_cbf960.h"

// Copies two arrays of the file over the caller's arrays. Storage that is already there is used again when it is large enough.
void hkPackfileData::Functioncbf960(AssignableArray_cbf960<Entry88_cbf960>& a_first, AssignableArray_cbf960<Entry78_cbf960>& a_second) const
{
    const std::int32_t kept88 = a_first.GetKept(unk88._size);
    const std::int32_t count88 = unk88._size;
    a_first.ReserveFor(count88);
    a_first.CopyOver(a_first._data, unk88._data, kept88);
    a_first.Construct(a_first._data + kept88, unk88._data + kept88, count88 - kept88);
    a_first._size = count88;

    const std::int32_t kept78 = a_second.GetKept(unk78._size);
    const std::int32_t count78 = unk78._size;
    a_second.ReserveFor(count78);
    a_second.CopyOver(a_second._data, unk78._data, kept78);
    a_second.Construct(a_second._data + kept78, unk78._data + kept78, count78 - kept78);
    a_second._size = count78;
}
