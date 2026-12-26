// Source exposure: mixed (the pinned image listing; the image's run-time type information; declarations of the merged bssystem/BSAsyncRequestBase12b2020.h, which name the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the base class as in the merged bssystem/BSAsyncRequestBase12b2020.h, with bodies in the class because the game has them in place here.
// SPDX-License-Identifier: CC0-1.0
// 0x12b21b0 BSPlatform::BSUploadRequest::BSUploadRequest
// 0x12b2560 BSPlatform::BSDownloadRequest::BSDownloadRequest
// 0x12b2670 BSPlatform::BSDownloadRequest::BSDownloadRequest
// 0x12b29c0 BSPlatform::BSUploadWithProgressRequest::BSUploadWithProgressRequest
// CI hash: 0x12b21b0 ??0BSUploadRequest@BSPlatform@@QEAA@$$QEAV01@@Z
// CI hash: 0x12b2560 ??0BSDownloadRequest@BSPlatform@@QEAA@$$QEAURequestResult12b3440@@$$QEAV?$function@$$A6AXW4BNetResult@BSPlatform@@_KPEBD@Z@std@@@Z
// CI hash: 0x12b2670 ??0BSDownloadRequest@BSPlatform@@QEAA@$$QEAV01@@Z
// CI hash: 0x12b29c0 ??0BSUploadWithProgressRequest@BSPlatform@@QEAA@PEAX$$QEAURequestResult12b3440@@$$QEAV?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
// Adapted bodies: none.
#include "BSUploadRequest_12b21b0.h"

namespace BSPlatform
{
    // Takes over the request. The other one loses its data, but keeps its number and its flag.
    BSUploadRequest::BSUploadRequest(BSUploadRequest&& a_other) :
        BSAsyncRequest(std::move(a_other)),
        unk88(std::move(a_other.unk88)),
        unk90(a_other.unk90),
        unk98(std::move(a_other.unk98)),
        unkA0(a_other.unkA0),
        unkA8(a_other.unkA8),
        unkB0(a_other.unkB0),
        unkB8(a_other.unkB8)
    {
        a_other.unk90 = 0;
        a_other.unkA0 = 0;
        a_other.unkA8 = 0;
        a_other.unkB0 = 0;
        a_other.unkB8 = 0;
    }

    // Starts without any data.
    BSDownloadRequest::BSDownloadRequest(RequestResult12b3440&& a_result, DownloadCallback&& a_callback) :
        BSAsyncRequest(std::move(a_result), std::move(a_callback)),
        unk90(0),
        unk98(0),
        // literal: OBSERVED; empty string
        unkA8(""),
        // literal: OBSERVED; empty string
        unkB8("")
    {
    }

    // Takes over the request, but copies its two texts. The other one keeps them, its number and its flag.
    BSDownloadRequest::BSDownloadRequest(BSDownloadRequest&& a_other) :
        BSAsyncRequest(std::move(a_other)),
        unk88(std::move(a_other.unk88)),
        unk90(a_other.unk90),
        unk98(a_other.unk98),
        unkA0(std::move(a_other.unkA0)),
        unkA8(a_other.unkA8),
        unkB8(a_other.unkB8)
    {
        a_other.unk90 = 0;
        a_other.unk98 = 0;
    }

    // Takes over the result and the callback and stores a pointer of unknown meaning; the number and the flag beside it start at zero and false.
    BSUploadWithProgressRequest::BSUploadWithProgressRequest(void* a_unk88, RequestResult12b3440&& a_result, UploadCallback&& a_callback) :
        BSAsyncRequest(std::move(a_result), std::move(a_callback)),
        unk88(a_unk88),
        unk90(0),
        unk98(false)
    {
    }
}
