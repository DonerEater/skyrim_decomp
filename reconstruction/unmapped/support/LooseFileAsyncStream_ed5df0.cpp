// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5df0 BSResource::LooseFileAsyncStream::DoOpen
// CI hash: 0xed5df0 ?DoOpen@LooseFileAsyncStream@BSResource@@UEAA?AW4ErrorCode@2@XZ
// Adapted bodies: none
#include "LooseFileAsyncStream_ed5df0.h"

#include <intrin.h>

// Raises the open count. When that makes it one, calls 0xed6b20 with the stream's lowest flag and true, and turns the
// state of the file into an error code. A file that is still in its first state counts as a file error, like every
// state without a code of its own. For any other count it returns the code for no error.
BSResource::ErrorCode BSResource::LooseFileAsyncStream::DoOpen()
{
    // Interlocked update: the count is changed atomically.
    if (_InterlockedIncrement(&openCount) == 1) {
        const std::uint32_t streamFlags = flags;
        const std::int32_t status = Functioned6b20(streamFlags & kWritable, true);

        ErrorCode result = ErrorCode::kNotExist;
        switch (status) {
        case kFileOpened:
            result = ErrorCode::kNone;
            break;
        case kFileNeverOpened:
            result = ErrorCode::kFileError;
            break;
        case kFileMissing:
            break;
        case kFileBadPath:
            result = ErrorCode::kInvalidPath;
            break;
        default:
            result = ErrorCode::kFileError;
            break;
        }
        return result;
    }
    return ErrorCode::kNone;
}
