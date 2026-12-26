// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included BSUserContent.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12571c0 ContentService12571c0::Function12571c0
// 0x1257290 ContentService12571c0::Function1257290
// 0x1257330 ContentService12571c0::Function1257330
// CI hash: 0x12571c0 ?Function12571c0@ContentService12571c0@@QEAA?AW4RequestResult12571c0@@VBSContentId@BSPlatform@@PEBD1_N@Z
// CI hash: 0x1257290 ?Function1257290@ContentService12571c0@@QEAA?AW4RequestResult12571c0@@VBSContentId@BSPlatform@@@Z
// CI hash: 0x1257330 ?Function1257330@ContentService12571c0@@QEAA?AW4RequestResult12571c0@@VBSContentId@BSPlatform@@@Z
// Adapted bodies: none.
#include "ContentService12571c0.h"

// Starts a request about a piece of content with two texts and a flag.
RequestResult12571c0 ContentService12571c0::Function12571c0(BSPlatform::BSContentId a_id, const char* a_unk08, const char* a_unk10, bool a_unk18)
{
    RequestResult12571c0 result = RequestResult12571c0::kFailed;
    if (ready) {
        ReportRequest12571c0 request;
        request.contentId = a_id.GetText();
        request.unk08 = a_unk08;
        request.unk10 = a_unk10;
        request.unk18 = a_unk18;
        if (Send12b9cb0(request, Lambda6ac90b51()) != ~0ull) {
            result = RequestResult12571c0::kStarted;
        }
    }
    return result;
}

// Starts a request about a piece of content.
RequestResult12571c0 ContentService12571c0::Function1257290(BSPlatform::BSContentId a_id)
{
    RequestResult12571c0 result = RequestResult12571c0::kFailed;
    if (ready) {
        ContentRequest1257290 request;
        request.contentId = a_id.GetText();
        if (Send12b9fa0(request, Lambda80e2e0f5()) != ~0ull) {
            result = RequestResult12571c0::kStarted;
        }
    }
    return result;
}

// Starts another request about a piece of content.
RequestResult12571c0 ContentService12571c0::Function1257330(BSPlatform::BSContentId a_id)
{
    RequestResult12571c0 result = RequestResult12571c0::kFailed;
    if (ready) {
        ContentRequest1257290 request;
        request.contentId = a_id.GetText();
        if (Send12ba180(request, Lambda8fad2c03()) != ~0ull) {
            result = RequestResult12571c0::kStarted;
        }
    }
    return result;
}
