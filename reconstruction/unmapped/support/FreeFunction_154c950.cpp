// Source exposure: mixed (community declarations and CrashLogger PDB names through the included unmapped/support/FreeFunction_154be50.h; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154c950 Function154c950
// CI hash: 0x154c950 ?Function154c950@@YAXAEAUConstantBuffer154be50@@IAEBUVector154c800@@@Z
#include "FreeFunction_154c950.h"

// Puts four numbers where the current vertex shader has this constant.
void Function154c950(ConstantBuffer154be50& a_buffer, std::uint32_t a_index, const Vector154c800& a_value)
{
    PutConstant(a_buffer, g_currentVertexShader->constantTable[a_index], a_value.unk00, a_value.unk04, a_value.unk08, a_value.unk0C);
}
