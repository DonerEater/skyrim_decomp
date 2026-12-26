// Source exposure: mixed (the pinned image listing; the image's run-time type information for the class next to the function; through hkpMoppCode_10949f0.h and the headers it includes, the image's run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb40ee0 TerminalUndo_b40ee0::RestoreCode
// Adapted bodies: none
#include "TerminalUndo_b40ee0.h"

// Undoes a change of the tree without rebuilding it.
void TerminalUndo_b40ee0::RestoreCode(hkpMoppCode* a_code) const
{
    for (std::int32_t i = 0; i < savedByteCount; i++) {
        a_code->data._data[savedBytes[i].offset] = static_cast<std::uint8_t>(savedBytes[i].value);
    }
}
