// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d07e0 Function8d07e0
// Adapted bodies: none
#include "FreeFunction_8d07e0.h"

// Writes the frame in use into the save game.
void Function8d07e0(void*, const Stack8d07e0* a_stack, BGSSaveGameBuffer* a_buffer)
{
    const Frame8d07e0* frame = reinterpret_cast<const Frame8d07e0*>(a_stack->data + a_stack->frame);
    a_buffer->SaveReference(frame->reference);
    frame->area.Save(a_buffer);
    frame->timer.Save(a_buffer);
    PathingStreamSaveGame stream(a_buffer);
    Function11b8320(&frame->location, &stream);
}
