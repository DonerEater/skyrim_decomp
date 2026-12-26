// Source exposure: mixed (community declarations; the pinned image listing; names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0c4b0 Functione0c4b0
// Adapted bodies: none
#include "FreeFunction_e0c4b0.h"

// Reads a name from the stream in use and gives it to the sprite or the movie that is being read.
void Functione0c4b0(LoadProcess_e0c4b0* a_process)
{
    Name_e0c4b0 name(a_process->movie->heap);
    Stream_e0c4b0* stream = a_process->otherStream ? a_process->otherStream : &a_process->ownStream;
    stream->ReadString(&name);
    void* frame = a_process->target->frame;
    if (a_process->mode == 1) {
        a_process->sprite->AddName(name, frame);
    } else {
        a_process->movie->AddName(name, frame);
    }
}
