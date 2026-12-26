// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14dd760 BSScript::Internal::IFuncCallQuery::PreSave
// Adapted bodies: BSScript::Internal::IFuncCallQuery::PreSave from the cited sibling
#include "IFuncCallQuery_14dd760.h"

// Collects the type name, the function name and the texts among the arguments of a waiting call.
void BSScript::Internal::IFuncCallQuery::PreSave(IVMSaveLoadInterface& saveLoad)
{
    CallType                        callType = CallType::kMember;
    BSTSmartPointer<ObjectTypeInfo> objectType;
    BSFixedStringCS                 name;
    Variable                        self;
    BSScrapArray<Variable>          args;
    WritableStringTable*            table = saveLoad.GetWritableStringTable2();
    const bool                      known = GetFunctionCallInfo(callType, objectType, name, self, args);
    if (objectType) {
        table->AddToStringTable(objectType->name);
    }
    table->AddToStringTable(name);
    self.PreSave(saveLoad);
    // NOTE: original: whether the call was known is asked again for every argument.
    for (std::uint32_t i = 0; i < args.size && known; ++i) {
        args[i].PreSave(saveLoad);
    }
}
