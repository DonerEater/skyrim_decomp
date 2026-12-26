// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe1f850 Functione1f850
// Adapted bodies: none
#include "FreeFunction_e1f850.h"

// Decodes the starting coordinates and edge count header for a packed path when active.
void Functione1f850(Decoder_e1f850* a_self)
{
    if (a_self->flag1C == 0) {
        return;
    }

    a_self->pos08 += a_self->ReadSInt15(a_self->pos08, &a_self->x14);
    a_self->pos08 += a_self->ReadSInt15(a_self->pos08, &a_self->y18);
    a_self->pos08 += a_self->ReadUInt30_e1e960(a_self->pos08, &a_self->value20);
    a_self->curPos24 = a_self->pos08;
    a_self->flag28   = true;
    if ((a_self->value20 & 1u) != 0) {
        a_self->curPos24 = a_self->value20 >> 1;
        a_self->curPos24 += a_self->ReadUInt30_e1e960(a_self->curPos24, &a_self->value20);
        a_self->flag28 = false;
    }
    a_self->value20 >>= 1;
}
