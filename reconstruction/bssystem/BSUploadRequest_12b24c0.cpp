// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b24c0 BSPlatform::BSUploadRequest::SendNextPart
// CI hash: 0x12b24c0 ?SendNextPart@BSUploadRequest@BSPlatform@@QEAA_NXZ
// Adapted bodies: none.
#include "BSUploadRequest_12b24c0.h"

// Counts the part that was sent last and hands the next one to the target.
bool BSPlatform::BSUploadRequest::SendNextPart()
{
    bool sent = false;
    if (target && buffer)
    {
        sentSize += partSize;
        ++partIndex;
        // The last part is as long as what is left.
        if (partIndex == partCount - 1)
        {
            partSize = totalSize - sentSize;
        }
        if (target->Send(static_cast<std::uint32_t>(partSize), buffer.get()) == 0)
        {
            sent = true;
        }
    }
    return sent;
}
