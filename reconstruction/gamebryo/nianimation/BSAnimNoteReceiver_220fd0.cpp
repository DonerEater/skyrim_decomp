// Source exposure: mixed (the pinned image listing and its type information; gamebryo/nianimation/BSAnimNoteReceiver_221470.h, drawing on CrashLogger PDB names and layouts and, through its includes, on community and symbol-file names and a sibling decompilation).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x220fd0 BSAnimNoteReceiver::AddReceiver
// Adapted bodies: none.
// CI hash: 0x220fd0 ?AddReceiver@BSAnimNoteReceiver@@QEAA_NW4AnimNoteType@@P6AXPEAVTESObjectREFR@@PEAUBSAnimNote@@@Z@Z
#include "BSAnimNoteReceiver_220fd0.h"

// Appends an entry with this note type and callback unless one is there already; always returns false.
// NOTE: original gives the same result whether or not an entry was appended.
bool BSAnimNoteReceiver::AddReceiver(AnimNoteType a_type, NoteCallback a_callback)
{
    constexpr std::int32_t kNotFound = -1;

    std::int32_t found = kNotFound;
    for (std::uint32_t i = 0; i < notes.size; ++i) {
        const AnimNoteEntry221470* entry = notes.GetAt(i);
        if (entry->type == a_type && entry->callback == a_callback) {
            found = i;
        }
    }
    if (found == kNotFound) {
        notes.Add(new AnimNoteEntry221470(a_type, a_callback));
    }
    return false;
}
