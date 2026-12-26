// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LooseFileAsyncStream, LooseFileAsyncStream::DoOpen: declared and labelled in LooseFileAsyncStream_ed5580.h
// kWritable: declared and labelled in LooseFileAsyncStream_ed5580.h
// ErrorCode and its values: declared and labelled in reconstruction/bssystem/LocationTree_ed13b0.h
// FileState, FileState::kFileOpened, FileState::kFileMissing, FileState::kFileBadPath: GUESS(low); by the error code that DoOpen makes of each
// FileState::kFileNeverOpened: GUESS(low); BSSystemFile starts with this value in the community header
// streamFlags, status, result: GUESS(low)
#pragma once

#include "LooseFileAsyncStream_ed5580.h"

#include <cstdint>

namespace BSResource
{
    // What the callee at 0xed6b20 returns, as DoOpen reads it.
    enum FileState : std::int32_t
    {
        kFileOpened = 0,
        kFileNeverOpened = 1,  // the state of a new BSSystemFile
        kFileMissing = 2,
        kFileBadPath = 4
    };
}
