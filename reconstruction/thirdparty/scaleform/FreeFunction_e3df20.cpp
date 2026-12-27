// Source exposure: mixed (the pinned image listing; the names of the CrashLogger PDB; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_8_o2.cpp:816 resembles Paragraph::CreatePosition (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0xe3df20 Paragraph::CreatePosition
// CI hash: 0xe3df20 ?CreatePosition@Paragraph@@QEAAPEA_WPEAX_K1@Z
// Adapted bodies: none
#include "FreeFunction_e3df20.h"

// Makes room in the characters and in the format runs.
wchar_t* Paragraph::CreatePosition(void* a_allocator, std::size_t a_position, std::size_t a_length)
{
    if (a_length == 0) {
        return nullptr;
    }
    wchar_t* const position = OpenGape3df90(a_allocator, a_position, a_length);
    ShiftRunse3e690(runs, a_position, a_length);
    ++changeCount;
    return position;
}
