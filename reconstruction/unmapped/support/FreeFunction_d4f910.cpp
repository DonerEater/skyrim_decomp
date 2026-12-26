// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd4f910 Functiond4f910
// Adapted bodies: none
// Functiond4f910, ColorSrc_d4f910, Context_d4f910, bytes_08, sub_20, fallback_48, primary_3e8, g_fmt_1a2b218, Fill_d79230, Log_d2b8b0: GUESS(low) STANDIN
#include "FreeFunction_d4f910.h"

// Reads three bytes via Fill_d79230 and logs them in reversed byte order via Log_d2b8b0.
void Functiond4f910(ColorSrc_d4f910* a_src, Context_d4f910* a_ctx)
{
    void* const target = a_ctx->primary_3e8 != nullptr ? a_ctx->primary_3e8 : &a_ctx->fallback_48;
    Fill_d79230(target, a_src->bytes_08);
    Log_d2b8b0(&a_ctx->sub_20, g_fmt_1a2b218, a_src->bytes_08[2], a_src->bytes_08[1], a_src->bytes_08[0]);
}
