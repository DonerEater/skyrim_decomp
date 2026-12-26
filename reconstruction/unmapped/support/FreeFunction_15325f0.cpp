// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15325f0 Function15325f0
// Adapted bodies: none
#include "FreeFunction_15325f0.h"

// Releases the interfaces held by holder78 and holder80, deletes both holders, and clears both pointers.
void Function15325f0(Owner_15325f0* a_self)
{
    if (a_self->holder78->obj00) {
        if (a_self->holder78->obj10) {
            a_self->holder78->obj10->Release();
        }
        if (a_self->holder78->obj08) {
            a_self->holder78->obj08->Release();
        }
        a_self->holder78->obj00->Release();
    }
    // NOTE: holder78 is already non-null on entry; the null check emitted before destruction comes from delete.
    delete a_self->holder78;
    a_self->holder78 = nullptr;

    if (a_self->holder80->obj00) {
        if (a_self->holder80->obj10) {
            a_self->holder80->obj10->Release();
        }
        if (a_self->holder80->obj08) {
            a_self->holder80->obj08->Release();
        }
        a_self->holder80->obj00->Release();
    }
    // NOTE: holder80 is already non-null on entry; the null check emitted before destruction comes from delete.
    delete a_self->holder80;
    a_self->holder80 = nullptr;
}
