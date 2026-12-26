// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESFile.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cd5f0 TESFile_1cd5f0::Function1cd5f0
// Adapted bodies: none.
#include "TESFile_1cd5f0.h"

#include <cstring>

// Steps past the current record to the next one and reads its header (and, unless asked not to, its first chunk header).
bool TESFile_1cd5f0::Function1cd5f0(bool a_skipChunk)
{
    if (currentform.form == g_tes4RecordType || currentform.form == g_secondRecordType) {
        fileOffset += 0x18;
    } else {
        fileOffset += currentform.length + 0x18;
    }
    if (fileOffset >= filesize) {
        std::memset(&currentform, 0, sizeof(currentform));
        return false;
    }
    if (g_threadSafeFiles && unk029) {
        if (unk024 != fileOffset) {
            SeekRaw(fileOffset, g_seekOrigin);
            fileOffset = unk024;
        }
    } else if (file && file->trueFilePos != fileOffset) {
        SeekRaw(fileOffset, g_seekOrigin);
        fileOffset = file->trueFilePos;
    }
    if (fileOffset == 0xFFFFFFFF) {
        // the failure text is formatted and released but never kept
        char* message;
        FormatMessageA(kFormatMessageAllocateBuffer | kFormatMessageIgnoreInserts | kFormatMessageFromSystem, nullptr,
            GetLastError(), kLangNeutralSublangDefault, reinterpret_cast<char*>(&message), 0, nullptr);
        LocalFree(message);
        return false;
    }
    formoffset = 0;
    chunkoffset = 0;
    std::memset(&currentform, 0, sizeof(currentform));
    // NOTE: original: the shared helper's test of the held header is always false here, right after the clear.
    if (LoadFormHeader() && !a_skipChunk) {
        ReadChunkHeader();
    }
    return currentform.form != 0;
}
