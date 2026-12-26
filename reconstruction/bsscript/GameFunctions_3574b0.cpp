// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the zero test of the result matches only under the fast floating-point recipe.
// 0x3574b0 GameFunctions::Function3574b0
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTArray empty, begin and end from include/RE/B/BSTArray.h:39, :489 and :493.
#include "GameFunctions_3574b0.h"

// Sets the result to 1 when the script saw event 0x100 for the form given, or for one entry of the form list
// given, else to 0. An entry that is no bound object counts as no form.
bool GameFunctions::Function3574b0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* form = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form)) {
        return false;
    }
    if (form && form->formType == FormType::kFormList) {
        EventFinder finder = { a_thisObj, a_locals, a_result };
        static_cast<BGSListForm*>(form)->forms.ForEach(finder);
    } else {
        SetHasEvent(a_thisObj, a_locals, form, a_result);
    }
    return true;
}
