// Source exposure: mixed (pinned image RTTI; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the owning pointer in UniquePtr.h is adapted from the merged unit unmapped/support/Obj13d83f0 (0x13d83f0).
// SPDX-License-Identifier: CC0-1.0
// 0x12f1960 Function12f1960
// CI hash: 0x12f1960 ?Function12f1960@@YA?AVAsyncOperationProxy@@AEBUParams12f1960@@AEBV?$Callback@V?$UniquePtr@VDownloadData@TitleStorage@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// Adapted bodies: ~UniquePtr and the move, as stated in UniquePtr.h.
#include "FreeFunction_12f1960.h"

// Submits a new download request to the client. When the service is not ready, the callback gets an error instead.
AsyncOperationProxy Function12f1960(const Params12f1960& a_params, const bnet::DownloadCallback& a_callback)
{
    if (!IsReady_12fce70())
        return Fail_12f1770(0x1000000000006, a_callback.Clone());

    return GetContext_12fc5f0()->client->Submit(MakeRequest<Request12f1960>(a_params, a_callback.Clone(), &DeleteRequest_12f1640));
}
