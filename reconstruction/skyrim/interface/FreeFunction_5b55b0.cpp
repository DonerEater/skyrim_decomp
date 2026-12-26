// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b55b0 Function5b55b0
// CI hash: 0x5b55b0 ?Function5b55b0@@YAXXZ
// entry, entryCount, index, dataObject, fileName, file: GUESS(low)
#include "FreeFunction_5b55b0.h"

// Goes through the script array of the content menu. An entry with a data object has that object changed by
// Function5b3bc0 and reported to the script object of the mod manager; for any other entry the plugin with its file name
// is unchecked. Function5b4af0 at the end presumably refreshes the list.
void Function5b55b0()
{
    GFxValue entry;
    const std::uint32_t entryCount = g_contentMenu3211220.unk80.IsArray() ? g_contentMenu3211220.unk80.GetArraySize() : 0;
    for (std::uint32_t index = 0; index < entryCount; ++index) {
        GFxValue dataObject;
        g_contentMenu3211220.unk80.GetElement(index, &entry);
        entry.GetMember(g_string18eeea0, &dataObject);
        if (dataObject.IsObject()) {
            Function5b3bc0(dataObject, true);
            g_value32111b0.Invoke(g_string18eef00, nullptr, &dataObject, 1);
        } else {
            GFxValue fileName;
            entry.GetMember(g_string18eee68, &fileName);
            TESFile* const file = g_dataHandler219ded8->FindModByFileName_14016D1B0(fileName.GetString());
            if (file) {
                file->SetChecked(false);
            }
        }
    }
    Function5b4af0(true);
}
