// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x147c8f0 Function147c8f0
// CI hash: 0x147c8f0 ?Function147c8f0@@YA?AUHeaderLine_147c8f0@@AEAUHeaderText147c8f0@@@Z
// Adapted bodies: none.
#include "HeaderLine_147c8f0.h"

// Takes the first header line off a_text and returns its parts. Without a complete line, a_text ends up empty, the name is a failure
// message and the value is empty.
HeaderLine_147c8f0 Function147c8f0(HeaderText147c8f0& a_text)
{
    HeaderText147c8f0 name(a_text);
    const char* const colon = HeaderText147c8f0::Find(name, ':');
    if (!colon)
    {
        a_text = HeaderText147c8f0();
        return { g_parseFailure1b1f7c0, HeaderText147c8f0() };
    }
    name = HeaderText147c8f0(name.data, colon - name.data);
    a_text.RemovePrefix(name.size + 1);
    while (a_text.size != 0 && a_text.data[0] == ' ')
    {
        a_text.RemovePrefix(1);
    }

    HeaderText147c8f0 value(a_text);
    const char* const lineEnd = HeaderText147c8f0::Find(value, '\r');
    if (!lineEnd)
    {
        a_text = HeaderText147c8f0();
        return { g_parseFailure1b1f7c0, HeaderText147c8f0() };
    }
    value = HeaderText147c8f0(value.data, lineEnd - value.data);
    a_text.RemovePrefix(value.size + 2);
    return { name, value };
}
