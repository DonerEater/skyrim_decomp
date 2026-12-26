// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1388ba0 Function1388ba0
// Adapted bodies: none
#include "FreeFunction_1388ba0.h"

// Opens a file stream for reading, measures its byte size via seek/tell, and marks error state on failure.
FileStream_1388ba0* Function1388ba0(FileStream_1388ba0* stream, const char* path)
{
    stream->state = 1;
    stream->size = 0;
    stream->pos = 0;
    stream->handle = nullptr;
    stream->Open(path);
    return stream;
}
