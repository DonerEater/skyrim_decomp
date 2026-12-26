// Source exposure: mixed (the pinned image listing and its type information; gamebryo/nianimation/BSAnimNoteListener_f6a280.h, drawing on CrashLogger PDB names and, through its includes, on community and symbol-file names and a sibling decompilation).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf6a330 BSAnimNoteListener_f6a280::AddHandler
// Adapted bodies: none.
// CI hash: 0xf6a330 ?AddHandler@BSAnimNoteListener_f6a280@@QEAA_NIPEAVHandlerObject@@@Z
#include "BSAnimNoteListener_f6a280_f6a330.h"

// Appends an entry with this key and handler unless one is there already; always returns false.
// NOTE: original gives the same result whether or not an entry was appended.
bool BSAnimNoteListener_f6a280::AddHandler(std::uint32_t a_key, HandlerObject* a_handler)
{
    constexpr std::int32_t kNotFound = -1;

    std::int32_t found = kNotFound;
    for (std::uint32_t i = 0; i < receivers.size; ++i) {
        const ReceiverType_f6a280* entry = receivers.GetAt(i);
        if (entry->key == a_key && entry->handler == a_handler) {
            found = i;
        }
    }
    if (found == kNotFound) {
        receivers.Add(new ReceiverType_f6a280(a_key, a_handler));
    }
    return false;
}
