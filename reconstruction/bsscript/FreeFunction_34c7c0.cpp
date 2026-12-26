// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34c7c0 Function34c7c0
// Adapted bodies: none
#include "FreeFunction_34c7c0.h"

// Reads up to ten numbers from the compiled script and formats the text with them; a text the check at 0x324370
// turns down is copied as it is. Fails when a number cannot be read.
bool Function34c7c0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_number, std::uint32_t& a_opcodeOffsetPtr, const char* a_text, BSString& a_result)
{
    // The compiled script starts here with the number of the arguments, a short word.
    // RULE-EXCEPTION: R4, the compiled script is a byte stream read at a running offset.
    std::int16_t argumentCount = *reinterpret_cast<const std::int16_t*>(reinterpret_cast<const char*>(a_scriptData) + a_opcodeOffsetPtr);
    a_opcodeOffsetPtr += sizeof(std::int16_t);
    double arguments[kMaxArguments] = {};
    // NOTE: the count is not checked against the size of the array.
    for (std::int16_t i = 0; i < argumentCount; ++i) {
        arguments[i] = 0.0;
        if (!Function3455a0(arguments[i], a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, true)) {
            return false;
        }
    }
    if (Function324370(a_text)) {
        a_result.Format(a_text, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], arguments[5], arguments[6],
                        arguments[7], arguments[8], arguments[9]);
    } else {
        a_result.Set(a_text, 0);
    }
    return true;
}
