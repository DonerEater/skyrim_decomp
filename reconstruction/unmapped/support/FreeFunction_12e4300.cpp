// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0)
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr of FreeFunction_12e1aa0.h, which adapts unmapped/support/Obj12da3f0 (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12e4300 SendDownloadFile
// CI hash: 0x12e4300 ?SendDownloadFile@@YA?AVAsyncOperationProxy@bnet@@AEBUDownloadParams_12e4300@@AEBV?$Callback@V?$shared_ptr@VFileChunk@bnet@@@std@@VHttpResponseInfo@bnet@@@2@@Z
#include "FreeFunction_12e4300.h"

// Starts the download of a file and returns the proxy for the request.
// When the service is not ready, the callback gets an error instead.
bnet::AsyncOperationProxy SendDownloadFile(const DownloadParams_12e4300& a_params, const FileChunkCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return FailRequest(kNotReady, a_callback.Clone());
    }
    DownloadStarter starter;
    return starter.Start(a_params, a_callback);
}
