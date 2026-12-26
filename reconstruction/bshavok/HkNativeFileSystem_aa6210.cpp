// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa6210 HkNativeFileSystem_aa6210::OpenReader
// Adapted bodies: none
#include "HkNativeFileSystem_aa6210.h"

// Opens a native file stream reader, adding a 4 KiB buffer when mark is unsupported.
RefObject_aa6210* HkNativeFileSystem_aa6210::OpenReader(const char* a_name)
{
    StringBuf_aa6210 buf;
    RefObject_aa6210* const reader = new StdioStreamReader_aa6210(gPathConverter_aa6210(a_name, buf));
    if (reader->MarkSupported().value == 0) {
        RefObject_aa6210* const buffered = new BufferedStreamReader_aa6210(reader, 0x1000);
        reader->RemoveReference();
        return buffered;
    }
    return reader;
}
