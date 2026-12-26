// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed5d20 BSResource::LooseFileStream::DoCreateAsync
// CI hash: 0xed5d20 ?DoCreateAsync@LooseFileStream@BSResource@@UEBA?AW4ErrorCode@2@AEAV?$BSTSmartPointer@VAsyncStream@BSResource@@@@@Z
// Adapted bodies: none
#include "LooseFileStream_ed5d20.h"

// Asks the location of this stream for an asynchronous stream on the same file, with the same writable flag. The location
// that the call hands back is not used.
BSResource::ErrorCode BSResource::LooseFileStream::DoCreateAsync(BSTSmartPointer<AsyncStream>& a_stream) const
{
    Location* usedLocation;
    const std::uint32_t streamFlags = flags;
    return Functioned44c0(location, prefix, fileName, a_stream, usedLocation, (streamFlags & kWritable) != 0);
}
