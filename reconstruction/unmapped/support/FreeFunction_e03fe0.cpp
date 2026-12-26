// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xe03fe0 Functione03fe0
// Adapted bodies: none
#include "FreeFunction_e03fe0.h"

// Applies a solid color or textured/gradient fill style to the renderer from ctx.
void Functione03fe0(Fill_e03fe0* self, Ctx_e03fe0* ctx, float a3, void* a4)
{
    Renderer_e03fe0* const renderer = ctx->holder68->renderer18;
    if (self->type == 0u) {
        const std::uint32_t color = self->color;
        renderer->SetSolidColor(&color);
        return;
    }

    FillInfo_e03fe0 info;
    if ((self->type & 0x10u) != 0u) {
        self->BuildGrad_e05020(&info, ctx, a3, a4);
    } else if ((self->type & 0x40u) != 0u) {
        self->BuildImg_e052a0(&info, ctx, a3, a4);
    }

    if (info.tex != nullptr) {
        renderer->SetFillTexture(&info);
    }
}
