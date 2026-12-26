// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h, RecordUpdates.h; bssystem/Owner128c340.h, unmapped/buffers/CheckedCopy133dd80.h, unmapped/buffers/HookedText_1268750.h, unmapped/buffers/InlineTextShared.h, unmapped/support/FreeFunction_128c1a0.h, unmapped/support/FreeFunction_128c360.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x126ba90 (unmapped/buffers/InlineText126ba90); the constructor and members follow unmapped/buffers/HookedText_1268750.h and the append helpers unmapped/buffers/InlineText13fc280.cpp.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: the constructor, from HookedText (unmapped/buffers/HookedText_1268750.h); Append and AppendText, from InlineText13fc280 (reconstruction/unmapped/buffers/InlineText13fc280.cpp).
// 0x133dac0 InlineText133dac0::InlineText133dac0
// CI hash: 0x133dac0 ??0InlineText133dac0@@QEAA@PEBD@Z
#include "InlineText133dac0.h"

// Starts empty, then appends the given text.
InlineText133dac0::InlineText133dac0(const char* a_text) :
    length(0)
{
    inlineText[0] = 0;
    heap.clear();
    Append(a_text);
}
