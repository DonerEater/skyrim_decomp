// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the base class is that of the merged unit skyrim/interface/UI_bar_1607070, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1601950 LoadOrderEntry::LoadOrderEntry
// Adapted bodies: none
#include "LoadOrderEntry_1601950.h"

// Makes an empty row in the unit rectangle under a_parent.
LoadOrderEntry::LoadOrderEntry(UI_element* a_parent) :
    UI_element(a_parent, 0, UIRect1607070{ 0.0f, 0.0f, 1.0f, 1.0f }),
    icon(),
    unkB8(0),
    unkC0(0),
    unkC8(0),
    unkD0(0)
{
    unk88 = 0;
    unk98 = false;
    unkD8 = false;
    content = nullptr;
    ownsContent = false;
    elementKind = kEntryKind;
}
