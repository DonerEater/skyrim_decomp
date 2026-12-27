// Source exposure: mixed (the pinned image listing; through UrlText_13e5980.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x13e5fe0 Obj13e5fe0::AddParameter
// CI hash: 0x13e5fe0 ?AddParameter@Obj13e5fe0@@QEAAXPEBD0@Z
// Adapted bodies: none
#include "Obj13e5fe0.h"

// Writes the name, then the value.
void Obj13e5fe0::AddParameter(const char* a_name, const char* a_value)
{
    if (a_value && StartParameter13e5ee0(a_name)) {
        AppendEscaped13e5e30(a_value);
    }
}
