// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/VirtualMachine_14b0e40.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14c0eb0 BSScript::Internal::VirtualMachine_14c0eb0::ReadArrays
// Adapted bodies: none.
#include "VirtualMachine_14c0eb0.h"

namespace BSScript
{
namespace Internal
{
// Reads the elements of a number of arrays back from a save, each one after its handle.
bool VirtualMachine_14c0eb0::ReadArrays(const BSStorage* a_storage, std::uint32_t a_count, bool* a_valid)
{
    AutoMemContext memoryContext(kScriptValueContext);
    bool read = true;
    VMHandle handle = 0;
    BSSpinLockGuard locker(objectLock);
    for (std::uint32_t i = 0; i < a_count; ++i) {
        if (!read) {
            break;
        }
        read = Unk_0E(a_storage, handle);
        if (read) {
            BSTSmartPointer<Array> array;
            if (const auto* entry = arrayTable.do_find(handle)) {
                array = entry->value;
            }
            bool elementsValid = true;
            read = Array::LoadElements(array.get(), a_storage, this, this, &elementsValid);
            if (array) {
                if (!read || !elementsValid) {
                    char message[0x400];
                    FormatString(message, sizeof(message), g_str_1b2b3e8, handle);
                    FormatAndPostMessage(message, Severity::kError);
                    *a_valid = false;
                }
            } else {
                char message[0x400];
                FormatString(message, sizeof(message), g_str_1b2b418, handle);
                FormatAndPostMessage(message, Severity::kError);
                *a_valid = false;
            }
        } else {
            FormatAndPostMessage(g_str_1b2b438, Severity::kError);
        }
    }
    return read;
}
}
}
