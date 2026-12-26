// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; g_allocator3356368 from unmapped/support/Allocator3356368.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1268070 std::vector<char, Alloc_1268070<char>>::_Resize
// CI hash: 0x1268070 ??$_Resize@V<lambda_e7066c1af4c51a8117cfa2738d28ecb3>@@@?$vector@DU?$Alloc_1268070@D@@@std@@AEAAX_KV<lambda_e7066c1af4c51a8117cfa2738d28ecb3>@@@Z
// Adapted bodies: none.
#include "FreeFunction_1268070.h"

// Explicitly instantiates resize on a char vector backed by Alloc_1268070 to emit its _Resize helper.
template void std::vector<char, Alloc_1268070<char>>::resize(std::size_t);
