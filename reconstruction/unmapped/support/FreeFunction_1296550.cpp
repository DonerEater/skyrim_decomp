// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1296550 Function1296550
// Adapted bodies: none
#include "FreeFunction_1296550.h"

// guess: formats record fields into a_out, using an alternate format when unk88 is zero.
void Function1296550(const State1296550* a_self, TextBuffer1296550* a_out)
{
    if (a_self->unk88 == 0) {
        Callee127190(a_out, kStrInvalidFmt1296550, a_self->unk30 ? a_self->unk30 : kStrEmpty1296550);
        return;
    }

    Callee127190(
        a_out,
        kStrValidFmt1296550,
        a_self->unk08 ? a_self->unk08 : kStrEmpty1296550,
        a_self->unk30 ? a_self->unk30 : kStrEmpty1296550,
        a_self->unk48 ? a_self->unk48 : kStrEmpty1296550,
        a_self->unk58 ? a_self->unk58 : kStrEmpty1296550,
        a_self->unk68,
        a_self->unk70 ? a_self->unk70 : kStrEmpty1296550,
        a_self->unk80 ? a_self->unk80 : kStrEmpty1296550,
        a_self->unk90 ? a_self->unk90 : kStrEmpty1296550,
        a_self->unka0 ? a_self->unka0 : kStrEmpty1296550);
}
