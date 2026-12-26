// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bsscript/Argument_14a21c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// result: GUESS(low)
// 0x14a2320 BSScript::ByteCode::Argument::Function14a2320
// CI hash: 0x14a2320 ?Function14a2320@Argument@ByteCode@BSScript@@SA?AV123@M@Z
#include "Argument_14a2320.h"

// Makes an operand of kind 4, a number with a fraction, that holds a_value.
BSScript::ByteCode::Argument BSScript::ByteCode::Argument::Function14a2320(float a_value)
{
    Argument result;
    result.type = 4;
    result.value.number = a_value;
    return result;
}
