// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b3e10 Function5b3e10
// Adapted bodies: none
#include "FreeFunction_5b3e10.h"

// Reads file names from path, clears the checked flag on each matching data handler entry, and returns whether storage stayed valid.
bool Function5b3e10(const char* path)
{
    FileStorage_5b3e10 storage(path, 0u, false);
    if (storage.IsGood()) {
        ScrapStringArray_5b3e10 names;
        storage.ReadLines(names);
        for (StringIter_5b3e10 it = names.Begin(); it != names.End(); ++it) {
            FileEntry_5b3e10* const file = g_dataHandler_5b3e10->LookupFile(it.ptr00->text00);
            if (file != nullptr) {
                file->SetChecked(false);
            }
        }
    }
    return storage.IsGood();
}
