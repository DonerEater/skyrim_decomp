// Source exposure: mixed (sibling decompilation code; community headers through FunctionCheck14a1a00.h; CrashLogger PDB names and layouts through VirtualMachine_14b2c00.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14a1a00 BSScript::FunctionCheck14a1a00::Run
// CI hash: 0x14a1a00 ?Run@FunctionCheck14a1a00@BSScript@@QEBA_NAEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@AEAVIVirtualMachine@2@AEAVTarget14d9f40@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142700000_7_f4.cpp:141 (the check of a function against its class) (CC0-1.0)
// Adapted bodies: BSScript::FunctionCheck14a1a00::Run
// found, names: GUESS(low)
#include "FunctionCheck14a1a00.h"

// Checks the function against the class that declares it, which is a_type or one of its parents. False without such a class.
bool BSScript::FunctionCheck14a1a00::Run(const BSTSmartPointer<ObjectTypeInfo>& a_type, IVirtualMachine& a_machine, Target14d9f40& a_target) const
{
    bool found = true;
    if (function->GetIsStatic()) {
        a_target.Function14d9f40(*this, nullptr, a_machine.GetErrorLogger());
    } else {
        BSTSmartPointer<ObjectTypeInfo> type(a_type);
        const BSFixedString<char>       name(function->GetObjectTypeName());
        for (;;) {
            if (!type) {
                found = false;
                break;
            }
            if (type->GetName() == name) {
                BSScrapArray<BSFixedString<char>> names;
                type->Function1492d30(names);
                a_target.Function14d9f40(*this, &names, a_machine.GetErrorLogger());
                break;
            }
            type = type->GetParent();
        }
    }
    return found;
}
