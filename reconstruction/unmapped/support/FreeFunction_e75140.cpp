// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe75140 Functione75140
// Adapted bodies: none
#include "FreeFunction_e75140.h"

// Formats the four byte channels of a_color (b2, b1, b0, b3) into a_outBuf (capacity 0x200) using g_fmt_e75140.
void Functione75140(const Color_e75140* a_color, char* a_outBuf)
{
    // NOTE: original function does not check a_color for null.
    const std::uint32_t v3 = a_color->b3;
    const std::uint32_t v0 = a_color->b0;
    const std::uint32_t v1 = a_color->b1;
    const std::uint32_t v2 = a_color->b2;
    BufDesc_e75140 desc;
    desc.mode00 = 2u;
    desc.buf08 = a_outBuf;
    desc.cap10 = 0x200u;

    Fmt_e75140 fmt;
    InitFmt_e75140(&fmt, &desc);
    SetFmt_e75140(&fmt, g_fmt_e75140);
    PushVal_e75140(&fmt, &v2);
    PushVal_e75140(&fmt, &v1);
    PushVal_e75140(&fmt, &v0);
    PushVal_e75140(&fmt, &v3);
    Finish_e75140(&fmt);
    DestroyFmt_e75140(&fmt);
}
