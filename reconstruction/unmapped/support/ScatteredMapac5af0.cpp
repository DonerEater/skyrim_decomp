// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xac5af0 ScatteredMapac5af0::Resize
// CI hash: 0xac5af0 ?Resize@?$ScatteredMapac5af0@UAddressHash@@@@QEAAXH@Z
// 0xac5be0 ScatteredMapac5af0::Resize
// CI hash: 0xac5be0 ?Resize@?$ScatteredMapac5af0@UNumberHash@@@@QEAAXH@Z
// Adapted bodies: none.
#include "ScatteredMapac5af0.h"

// The map whose keys are addresses.
template void ScatteredMapac5af0<AddressHash>::Resize(std::int32_t);
// The map whose keys are plain numbers.
template void ScatteredMapac5af0<NumberHash>::Resize(std::int32_t);
