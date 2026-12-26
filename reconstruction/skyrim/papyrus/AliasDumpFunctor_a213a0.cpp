// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa213a0 AliasArray::ForEach
// CI hash: 0xa213a0 ?ForEach@AliasArray@@QEBA?AW4ForEachResult@BSContainer@@AEAUAliasDumpFunctor@@@Z
// Adapted bodies: GameScript::AliasDumpFunctor::operator(), from momusdigital/f4_decomp
// src/f4staging/f4blk_1413b0000_c_f4.cpp, revision ac7151ed, CC0-1.0.
#include "AliasDumpFunctor_a213a0.h"

#include <cstdio>

inline BSContainer::ForEachResult AliasDumpFunctor::operator()(const BGSBaseAlias* a_alias)
{
    if (a_alias) {
        char text[1024];
        if (a_alias->QType().value == g_refAliasType31e0290.value) {
            ObjectRefHandle   handle;
            const AliasRefPtr ref(quest->CreateRefHandleByAliasID(handle, a_alias->aliasID));
            if (ref) {
                const std::uint32_t formID = ref->formID;
                const char* const   name = a_alias->aliasName.value;
                sprintf_s(text, sizeof(text), kText199d860, name, ref->GetFormEditorID(), formID);
            } else {
                sprintf_s(text, sizeof(text), kText199d878, a_alias->aliasName.value);
            }
        } else if (a_alias->QType().value == g_locationAliasType31e0190.value) {
            const BGSLocation* const location = quest->FindAliasData(a_alias->aliasID);
            if (location) {
                const std::uint32_t formID = location->formID;
                const char* const   name = a_alias->aliasName.value;
                sprintf_s(text, sizeof(text), kText199d890, name, location->GetFormEditorID(), formID);
            } else {
                sprintf_s(text, sizeof(text), kText199d8a8, a_alias->aliasName.value);
            }
        }
        log->WriteEntry(text, false);
    }
    return BSContainer::ForEachResult::kContinue;
}

// Writes every alias to the log of the functor.
BSContainer::ForEachResult AliasArray::ForEach(AliasDumpFunctor& a_functor) const
{
    if (size) {
        BGSBaseAlias** const last = data + size;
        for (BGSBaseAlias** alias = data; alias != last; ++alias) {
            if (a_functor(*alias) == BSContainer::ForEachResult::kStop) {
                return BSContainer::ForEachResult::kStop;
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
