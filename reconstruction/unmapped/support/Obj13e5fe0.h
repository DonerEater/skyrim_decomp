// Source exposure: mixed (the pinned image listing; through UrlText_13e5980.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UrlText_13e5980: declared in UrlText_13e5980.h
// Obj13e5fe0, AddParameter, StartParameter13e5ee0, AppendEscaped13e5e30, a_name, a_value: GUESS(low) STANDIN; named after what the merged bodies of the callees do
#pragma once

#include "UrlText_13e5980.h"

// The address of a request, to which named values can be added.
class Obj13e5fe0 : public UrlText_13e5980
{
public:
    // Adds one named value to the query; it does nothing when a_value is null.
    void AddParameter(const char* a_name, const char* a_value);  // compared: 0x13e5fe0

private:
    // Writes the separator and the name; false when the name is no good.
    bool StartParameter13e5ee0(const char* a_name);  // callee at 0x13e5ee0

    // Writes a text with the characters replaced that an address cannot have.
    void AppendEscaped13e5e30(const char* a_text);  // callee at 0x13e5e30
};
static_assert(sizeof(Obj13e5fe0) == 0xFC8, "Obj13e5fe0 size");
