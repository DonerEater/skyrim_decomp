// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSExplosion_261450.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner38aeb0_38aeb0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x38aeb0 Owner38aeb0::Function38aeb0
// CI hash: 0x38aeb0 ?Function38aeb0@Owner38aeb0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_d_o2.cpp:171
// Adapted bodies: Owner38aeb0::Function38aeb0, from src/f4staging/f4blk_140550000_d_o2.cpp (0x14055d460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner38aeb0_38aeb0.h"

// When the test of the model name holds (guess: it has a text), passes the model path to Function25F240; then passes each of the six pointers that is
// not null to its callee.
void Owner38aeb0::Function38aeb0()
{
    if (model.modelName.Functioneb1380()) {
        Function25F240(model.GetModel());
    }
    if (a) {
        Callee25f180(a);
    }
    if (b) {
        b->Function261450();
    }
    if (c) {
        Callee25f180(c);
    }
    if (d) {
        d->Function261450();
    }
    if (e) {
        Callee31e7a0(e);
    }
    if (f) {
        Callee31e7a0(f);
    }
}
