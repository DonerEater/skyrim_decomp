// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ceac0 SkyrimScript::Store::Open
// CI hash: 0x9ceac0 ?Open@Store@SkyrimScript@@UEAA_NPEBD@Z
// Adapted bodies: GameScript::Store::Open, from momusdigital/f4_decomp
// src/f4staging/f4blk_141350000_8_f4.cpp, revision ac7151ed, CC0-1.0.
#include "Store_9ceac0.h"

// Opens the compiled file of the script a_fileName when no file is open; says if the file is good.
bool SkyrimScript::Store::Open(const char* a_fileName)
{
    if (!hasOpenFile) {
        const AutoMemContext context(0x14);

        char path[260];
        FormatText118990(path, sizeof(path), kText17e1068, kText198cd20, a_fileName, kText198cd2c);
        if (BSResource::GetOrCreateStream(path, stream, false, nullptr) == BSResource::ErrorCode::kNone) {
            if (stream.ptr->Open() == BSResource::ErrorCode::kNone) {
                BSFixedString name;
                if (stream.ptr->DoGetName(name)) {
                    relPath.Copy(StringCopy(name));
                } else {
                    relPath.Copy(StringCopy(Function17eed0()));
                }
                hasOpenFile = true;
                fileIsGood = true;
                position = 0;
            }
        }

        if (!hasOpenFile) {
            fileIsGood = false;
            stream.Reset();
        }
    }
    return fileIsGood;
}
