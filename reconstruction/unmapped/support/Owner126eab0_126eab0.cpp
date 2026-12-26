// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); the checks of the optional value follow unmapped/support/Owner127a830_127a830.
// SPDX-License-Identifier: CC0-1.0
// 0x126eab0 Owner126eab0::~Owner126eab0
// CI hash: 0x126eab0 ??1Owner126eab0@@QEAA@XZ
// Adapted bodies: the defaulted destructor, after Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); MaybeValue126eab0::Value, after Function127a830 in Owner127a830_127a830
#include "Owner126eab0_126eab0.h"

// The image keeps these steps of the lists as functions of their own: 0x12743c0, 0x1274520 and 0x12745d0 clear a list, the two
// functions at 0x1264e70 and 0x1264f50 destroy a range of items, the one at 0x1273de0 empties a vector (reconstructed as Owner1273de0::Clear in
// Owner1273de0_1273de0.h) and the one at 0x1272550 clears an optional number.
extern template void MaybeValue126eab0<std::uint64_t>::Clear();
extern template void Elements1264e70::clear();
extern template void Elements1264f50::clear();
extern template void Records126eab0::clear();
extern template void std::_Destroy_range<HookAllocator1281c90<Element1264e70>>(Element1264e70*, Element1264e70*, HookAllocator1281c90<Element1264e70>&);
extern template void std::_Destroy_range<HookAllocator1281c90<Element1264f50>>(Element1264f50*, Element1264f50*, HookAllocator1281c90<Element1264f50>&);
extern template void std::vector<Record126eab0, HookAllocator1281c90<Record126eab0>>::_Tidy();

// Destroys the lists, texts and optional values, the last member first.
Owner126eab0::~Owner126eab0() = default;
