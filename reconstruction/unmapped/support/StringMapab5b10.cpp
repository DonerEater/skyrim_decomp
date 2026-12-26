// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xab5b10 StringMapab5b10::Insert
// CI hash: 0xab5b10 ?Insert@?$StringMapab5b10@_K@@QEAAXPEBD_K@Z
// 0xabf570 StringMapab5b10::Insert
// CI hash: 0xabf570 ?Insert@?$StringMapab5b10@PEBUNamedRecordabf570@@@@QEAAXPEBDPEBUNamedRecordabf570@@@Z
// Adapted bodies: none.
#include "StringMapab5b10.h"

// The map from a text to a word.
template void StringMapab5b10<std::uint64_t>::Insert(const char*, std::uint64_t);
// The map from a name to the record of that name.
template void StringMapab5b10<const NamedRecordabf570*>::Insert(const char*, const NamedRecordabf570*);
