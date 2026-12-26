// Source exposure: mixed (the pinned image listing; through BSFixedStringCS_14dd760.h, ScatterTableTraits_14a7760.h, BSTScatterTable.h and BSStorage.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names, New Vegas and Fallout 4 sibling sources and community headers).
// Code origin: original reconstruction written from the pinned image listing; the loader layout follows CompiledScriptLoader14a4130.h and Obj14aa4e0.h (this project, CC0-1.0), the binary storage follows BSStorage.h (this project, MIT), and the user-flag map follows ScatterTableTraits_14a7760.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14a50a0 CompiledScriptLoader_14a50a0::ReadUserFlags
// Adapted bodies: none.
#include "CompiledScriptLoader_14a50a0.h"

// noinline: 0x14a50a0 calls this SetAtImpl instantiation out of line and the comparator binds the call.
extern template bool BSTScatterTable<ScatterTableTraits_14a7760>::SetAtImpl<NoOpPreviousValueFunctor>(const BSFixedString&, const bool&, NoOpPreviousValueFunctor&);

// Reads the count and each (name, flag) pair into a_object->userFlags, logging fatal errors on read failure.
bool CompiledScriptLoader_14a50a0::ReadUserFlags(ScriptObject_14a50a0* a_object)
{
    bool          ok = true;
    std::uint16_t count = 0;

    if (scriptStore->ReadValue(count) != BSStorageDefs::ErrorCode::kNone) {
        errorHandler->PostErrorAt(scriptStore->GetFileName(), g_errReadCount_14a50a0, 3);
        ok = false;
    }

    for (std::uint16_t i = 0; ok && i < count; ++i) {
        BSFixedStringCS name;
        if (!stringTable.ReadString(scriptStore, name)) {
            errorHandler->PostErrorAt(scriptStore->GetFileName(), g_errReadName_14a50a0, 3);
            ok = false;
        }
        if (ok) {
            bool flagValue;
            if (scriptStore->ReadValue(flagValue) == BSStorageDefs::ErrorCode::kNone) {
                NoOpPreviousValueFunctor noOp;
                a_object->userFlags.SetAtImpl(name, flagValue, noOp);
            } else {
                errorHandler->PostErrorAt(scriptStore->GetFileName(), g_errReadFlag_14a50a0, 3);
                ok = false;
            }
        }
    }

    return ok;
}
