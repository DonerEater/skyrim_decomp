// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: adapted from the merged unmapped/buffers/InlineText126ba90.h (this project, CC0-1.0); the logging helper comes from the included InlineText128db40.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x128b8d0 InlineText128b8d0::Append
// CI hash: 0x128b8d0 ?Append@InlineText128b8d0@@QEAAAEAV1@PEBD@Z
// Adapted bodies: Append, AppendText and Free, from InlineText126ba90 (unmapped/buffers/InlineText126ba90.h), which took Append and AppendText from InlineText13fc280 (unmapped/buffers/InlineText13fc280.cpp)
#include "InlineText128b8d0.h"

// Appends a_text and returns this text; a null text is reported in the log and changes nothing.
InlineText128b8d0& InlineText128b8d0::Append(const char* a_text)
{
    if (!a_text) {
        LogWarning128db40(Text_1acd328);
        return *this;
    }
    AppendText(a_text, StrLen_128eb90(a_text));
    return *this;
}
