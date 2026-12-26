// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3b880 Functione3b880
// Adapted bodies: none.
#include "FreeFunction_e3b880.h"

// Updates the iterator's cached character, index, and active text format from the current text and run position.
Iter_e3b880* Functione3b880(Iter_e3b880* self)
{
    if (!self->IsFinished()) {
        self->character10 = self->text30->data[self->pos38];
        self->index08 = self->pos38;
        if (!self->runIter20.IsFinished()) {
            Run_e3b880& run = *self->runIter20;
            if (self->pos38 >= run.start00) {
                self->format00 = run.format10;
            } else {
                self->format00 = nullptr;
            }
        } else {
            self->format00 = nullptr;
        }
    } else {
        self->character10 = 0;
        self->index08 = self->pos38;
        self->format00 = nullptr;
    }
    return self;
}
