// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x61b7e0 Win32FileType::SaveGlobalDataChunks
// Adapted bodies: none.
// CI hash: 0x61b7e0 ?SaveGlobalDataChunks@Win32FileType@@QEAAIII@Z
#include "Win32FileType_61b7e0.h"

// Stream one of the chunks; unknown types are reported.
static inline void SaveStreamedChunk(unsigned type, Win32FileType* file)
{
    Win32FileTypeStream stream(file);
    switch (type) {
    case 1001:
        Win32FileTypeSaveSpecial(g_Win32FileTypeManager, &stream);
        break;
    default:
        Win32FileTypeReport(g_Win32FileTypeMessage, type);
        break;
    }
}

// Write buffered chunks and backfill the length of the separately streamed chunk.
unsigned Win32FileType::SaveGlobalDataChunks(unsigned int first, unsigned int end)
{
    unsigned saved = 0;
    Win32FileTypeBuffer buffer;
    for (unsigned id = first; id < end; ++id) {
        if (Win32FileTypePrepare(id, &buffer)) {
            Win32FileTypeWrite(this, &id, sizeof(id));
            buffer.flush(this);
            buffer.size = 0;
            ++saved;
        } else if (id == 1001) {
            Win32FileTypeWrite(this, &id, sizeof(id));
            unsigned size = 0;
            Win32FileTypeWrite(this, &size, sizeof(size));
            unsigned start = Win32FileTypePosition(this);
            SaveStreamedChunk(id, this);
            size = Win32FileTypePosition(this) - start;
            table->seek(this, start - sizeof(size), g_Win32FileTypeBegin);
            Win32FileTypeWrite(this, &size, sizeof(size));
            unsigned resume = start + size;
            table->seek(this, resume, g_Win32FileTypeBegin);
        }
    }
    return saved;
}
