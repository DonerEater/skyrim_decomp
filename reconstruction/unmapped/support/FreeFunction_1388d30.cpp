// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1388d30 Function1388d30
// Adapted bodies: none
#include "FreeFunction_1388d30.h"

// Reads up to a_count bytes from an open FileReader_1388d30, closing it on read error, overflow, or completion.
std::size_t Function1388d30(FileReader_1388d30* a_reader, void* a_buffer, std::size_t a_count)
{
    if (a_reader->state != 0) {
        return 0;
    }

    const std::size_t readCount = fread(a_buffer, 1, a_count, a_reader->file);
    a_reader->bytesRead += readCount;
    if (readCount < a_count && feof(a_reader->file) == 0) {
        a_reader->state = 2;
        a_reader->Close();
    }
    if (a_reader->bytesRead > a_reader->totalSize) {
        a_reader->state = 2;
        a_reader->Close();
    }
    if (a_reader->bytesRead == a_reader->totalSize) {
        a_reader->Close();
    }
    return readCount;
}
