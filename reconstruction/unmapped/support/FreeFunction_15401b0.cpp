// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15401b0 Function15401b0
// Adapted bodies: none.
#include "FreeFunction_15401b0.h"

// Loads two textures into the owner's slots, configures both slots, and records whether both textures loaded.
void Function15401b0(Owner_15401b0* a_self)
{
    RefPtr_15401b0 tex;
    GetTexture_14ec0a0(g_texPathA_1b44e00, true, tex, false);
    a_self->tex38 = tex.get();
    SetMode_1555120(&a_self->slot40, 1);
    SetFilter_1555130(&a_self->slot40, 0);
    SetTexture_1554fe0(&a_self->slot40, a_self->tex38.get());

    GetTexture_14ec0a0(g_texPathB_1b44e20, true, tex, false);
    a_self->tex60 = tex.get();
    SetMode_1555120(&a_self->slot68, 1);
    SetFilter_1555130(&a_self->slot68, 0);
    SetTexture_1554fe0(&a_self->slot68, a_self->tex60.get());

    a_self->ready31 = (a_self->tex38.get() != nullptr && a_self->tex60.get() != nullptr);
}
