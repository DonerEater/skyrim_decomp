// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its clear are those of unmapped/support/FixedVector1281c90, and the shape of the records follows TextRecord134fc90.h and TextPair1293bc0.h in unmapped/support of merged pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// 0x12745d0 FixedVector1281c90<TextRecord12745d0, 8>::clear
// CI hash: 0x12745d0 ?clear@?$FixedVector1281c90@UTextRecord12745d0@@$07@@QEAAXXZ
// 0x1274840 FixedVector1281c90<TextPair1274840, 12>::clear
// CI hash: 0x1274840 ?clear@?$FixedVector1281c90@UTextPair1274840@@$0M@@@QEAAXXZ
// Adapted bodies: the container in the included unmapped/support/FixedVector1281c90.h, used unchanged; VectorText12745d0, from VectorText134fc90 of pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0); the destructor of ItemList12745d0, from the one of FixedVector1281c90
#include "TextRecord12745d0.h"

// noinline: the image calls this step of the vector's destructor out of line, at 0x1273ee0.
extern template void std::vector<Item12747a0, HookAllocator1281c90<Item12747a0>>::_Tidy();

// Each destroys all elements, in place or on the heap, and keeps the heap block.
template void TextRecords12745d0::clear();
template void TextPairs1274840::clear();
