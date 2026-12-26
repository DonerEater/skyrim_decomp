// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xce8100 Functionce8100
// Adapted bodies: none
#include "FreeFunction_ce8100.h"

#include <string>

// Formats entry->id as decimal into out, then appends g_sep_ce8100 and entry->text (or g_empty_ce8100 if null).
void Functionce8100(const Entry_ce8100* entry, StringOut_ce8100* out)
{
    out->Set(std::to_string(entry->id).c_str(), 0);
    out->Append(g_sep_ce8100);
    out->Append(entry->text != nullptr ? entry->text : g_empty_ce8100);
}
