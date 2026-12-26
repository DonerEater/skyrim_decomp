// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image and its listing; an FO4 PDB layout through BSIOStreamTraits.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// result, mode (local names): GUESS(low)
// 0x9ceeb0 SkyrimScript::Store::Seek
// CI hash: 0x9ceeb0 ?Seek@Store@SkyrimScript@@UEBA?AW4ErrorCode@BSStorageDefs@@HW4SeekMode@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141350000_8_o2.cpp:233 resembles Store::Seek (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Store_9ceeb0.h"

// Moves the read position of the open file. Any mode other than start and end counts from the current position.
// Fails without a good open file, when Unk_0B returns true, or when the stream cannot move.
BSStorageDefs::ErrorCode SkyrimScript::Store::Seek(std::int32_t a_offset, SeekMode a_seekMode) const
{
    BSStorageDefs::ErrorCode result = BSStorageDefs::ErrorCode::kFailed;
    if (HasOpenFile() && FileIsGood() && !Unk_0B()) {
        SeekMode mode = SeekMode::kCur;
        switch (a_seekMode) {
        case SeekMode::kSet:
            mode = SeekMode::kSet;
            break;
        case SeekMode::kEnd:
            mode = SeekMode::kEnd;
            break;
        default:
            break;
        }
        if (stream->DoSeek(a_offset, mode, unk20) == BSResource::ErrorCode::kNone) {
            result = BSStorageDefs::ErrorCode::kNone;
        }
    }
    return result;
}
