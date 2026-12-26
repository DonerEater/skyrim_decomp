// Source exposure: mixed (CommonLibSSE-NG declarations, through the included header; this project's unit for 0x4030f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x148cf10 EntryMap148cf10<Name148cf10, Holder148cf10<Block630200>>::~EntryMap148cf10
// CI hash: 0x148cf10 ??1?$EntryMap148cf10@UName148cf10@@U?$Holder148cf10@UBlock630200@@@@@@QEAA@XZ
// CI hash: 0x14ae460 ??1?$EntryMap148cf10@UName14ae460@@U?$Holder148cf10@UBlock14af1d0@@@@@@QEAA@XZ
// 0x14ae460 EntryMap148cf10<Name14ae460, Holder148cf10<Block14af1d0>>::~EntryMap148cf10
#include "EntryMap148cf10.h"

// Empties the map and gives its storage back.
template <class Key, class Value>
EntryMap148cf10<Key, Value>::~EntryMap148cf10()
{
    ClearEntries(&BeforeDestroy, true);
}

template EntryMap148cf10<Name148cf10, Holder148cf10<Block630200>>::~EntryMap148cf10();
template EntryMap148cf10<Name14ae460, Holder148cf10<Block14af1d0>>::~EntryMap148cf10();
