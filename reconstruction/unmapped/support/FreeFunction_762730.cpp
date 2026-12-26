// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x762730 Function762730
// CI hash: 0x762730 ?Function762730@@YA_NI@Z
// Adapted bodies: none.
#include "FreeFunction_762730.h"

// Asks the manager about the control that a_code stands for. Codes of no control give false.
bool Function762730(std::uint32_t a_code)
{
    if (a_code >= kFirst762730 && a_code <= kThird762730) {
        return Function931870(g_manager3245338, ControlName762730(a_code));
    }
    return false;
}
