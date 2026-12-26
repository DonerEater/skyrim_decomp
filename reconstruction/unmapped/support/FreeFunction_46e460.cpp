// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x46e460 Function46e460
#include "FreeFunction_46e460.h"

// Loads a reference handle, a pathing object, and two trailing flags from a_buf into a_self.
void Function46e460(State_46e460* a_self, LoadBuf_46e460* a_buf, void* a_context)
{
    (void)a_context;
    a_self->refHandle = LoadRefHandle_46e460(a_buf);

    Stream_46e460 stream(a_buf);
    RefPtr_46e460 loaded;
    ReadStreamObj_46e460(stream, loaded);
    a_self->pathObj = loaded;
    a_buf->LoadDataEndian(&a_self->flag18, 1, 1);
    a_buf->LoadDataEndian(&a_self->flag19, 1, 1);
}
