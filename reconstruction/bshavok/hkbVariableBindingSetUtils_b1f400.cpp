// Source exposure: mixed (the pinned image listing; through hkbVariableValueSet_adfe00.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, sibling declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb1f400 hkbVariableBindingSetUtils::updateBindingInt<std::int32_t>
// CI hash: 0xb1f400 ??$updateBindingInt@H@hkbVariableBindingSetUtils@@SAXAEAUVariableBindingState@@AEBUVariableBinding@@PEAUhkbVariableValue@@HPEAX_N44@Z
// Adapted bodies: none
#include "hkbVariableBindingSetUtils_b1f400.h"

// For a variable of 32 bits.
template void hkbVariableBindingSetUtils::updateBindingInt<std::int32_t>(VariableBindingState& a_state, const VariableBinding& a_binding,
    hkbVariableValue* a_variable, std::int32_t a_variableIndex, void* a_member, bool a_noteChange, bool a_clamp, bool a_toVariable);
