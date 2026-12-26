// Source exposure: mixed (IdTextPair_97f40.h and BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x603d10 Function603d10
// CI hash: 0x603d10 ?Function603d10@@YAXAEBURequest603d10@@AEAUText603d10@@@Z
// Adapted bodies: none
#include "FreeFunction_603d10.h"

// Puts the text that belongs to the request in the given string.
void Function603d10(const Request603d10& a_request, Text603d10& a_text)
{
    String603d10 result;
    Format647570(a_request.key, a_request.value, g_format20b4ce8, result);
    a_text.Set10d710(result.data, 0);
}
