// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the headers NullCheckedLogForwarders.h and GuardedLogEmitters3.h).
// Code origin: explicit instantiations of the merged template unmapped/buffers/FixedText1259ff0.h (this project, CC0-1.0) for a text of three characters.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13dffb0 FixedText1259ff0::Append
// CI hash: 0x13dffb0 ?Append@?$FixedText1259ff0@$02UParts13dffb0@@@@QEAAXPEBD_K@Z
// 0x13e27d0 FixedText1259ff0::Reserve
// CI hash: 0x13e27d0 ?Reserve@?$FixedText1259ff0@$02UParts13dffb0@@@@QEAAX_K@Z
// Adapted bodies: none here; Append and Reserve are the bodies of FixedText1259ff0.h
#include "FixedText1259ff0_13dffb0.h"

// Appends the characters that still fit and warns when there is a count without a text.
template void FixedText1259ff0<3, Parts13dffb0>::Append(const char*, std::size_t);

// Warns when the size asked for is more than the text holds; the size never changes.
template void FixedText1259ff0<3, Parts13dffb0>::Reserve(std::size_t);
