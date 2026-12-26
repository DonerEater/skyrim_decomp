// Source exposure: mixed (community headers; the pinned image listing, its run-time type information and its std::function tables).
// Code origin: original reconstruction from the pinned image listing; the callback bodies are read from their std::function tables.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12c02c0 Obj12bdab0::Start12c02c0
// CI hash: 0x12c02c0 ?Start12c02c0@Obj12bdab0@@QEAA?AV?$shared_ptr@VsearchResultHandler@BSPlatform@@@std@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@3@@Z
// 0x12c0450 Obj12bdab0::Start12c0450
// CI hash: 0x12c0450 ?Start12c0450@Obj12bdab0@@QEAA?AV?$shared_ptr@VsearchResultHandler@BSPlatform@@@std@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@3@@Z
// 0x12c05e0 Obj12bdab0::Start12c05e0
// CI hash: 0x12c05e0 ?Start12c05e0@Obj12bdab0@@QEAA?AV?$shared_ptr@VsearchResultHandler@BSPlatform@@@std@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@3@@Z
// 0x12c0760 Obj12bdab0::Start12c0760
// CI hash: 0x12c0760 ?Start12c0760@Obj12bdab0@@QEAA?AV?$shared_ptr@VsearchResultHandler@BSPlatform@@@std@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z@3@@Z
// Adapted bodies: none.
#include "Obj12bdab0_12c02c0.h"

// Starts the third kind of request on every source. Each source reports to the returned object, which keeps the numbers of the requests.
std::shared_ptr<BSPlatform::searchResultHandler> Obj12bdab0::Start12c02c0(ContentCallback a_callback)
{
    auto request = Create12c0f10(a_callback, 1, 0, gName1ade720);
    for (std::uint32_t i = 0; i < sources.size; ++i) {
        SearchSource12bdab0** const items = static_cast<SearchSource12bdab0**>(sources.data);
        SearchSource12bdab0* const source = items[i];
        request->AddRequest(source->Request3([request](BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            request->OnResult(a_result, a_requestId, a_content);
        }));
    }
    return request;
}

// The same as Start12c02c0 with the fourth kind of request.
std::shared_ptr<BSPlatform::searchResultHandler> Obj12bdab0::Start12c0450(ContentCallback a_callback)
{
    auto request = Create12c0f10(a_callback, 1, 0, gName1b58938);
    for (std::uint32_t i = 0; i < sources.size; ++i) {
        SearchSource12bdab0** const items = static_cast<SearchSource12bdab0**>(sources.data);
        SearchSource12bdab0* const source = items[i];
        request->AddRequest(source->Request4([request](BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            request->OnResult(a_result, a_requestId, a_content);
        }));
    }
    return request;
}

// The same as Start12c02c0 with a request that is not a virtual call.
std::shared_ptr<BSPlatform::searchResultHandler> Obj12bdab0::Start12c05e0(ContentCallback a_callback)
{
    auto request = Create12c0f10(a_callback, 1, 0, gName1ade730);
    for (std::uint32_t i = 0; i < sources.size; ++i) {
        SearchSource12bdab0** const items = static_cast<SearchSource12bdab0**>(sources.data);
        SearchSource12bdab0* const source = items[i];
        request->AddRequest(source->Function132b110([request](BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            request->OnResult(a_result, a_requestId, a_content);
        }));
    }
    return request;
}

// The same as Start12c02c0 with the first and the second kind of request on every source.
std::shared_ptr<BSPlatform::searchResultHandler> Obj12bdab0::Start12c0760(ContentCallback a_callback)
{
    auto request = Create12c0f10(a_callback, 1, 0, gName1ade740);
    for (std::uint32_t i = 0; i < sources.size; ++i) {
        SearchSource12bdab0** const items = static_cast<SearchSource12bdab0**>(sources.data);
        SearchSource12bdab0* const source = items[i];
        request->AddRequest(source->Request1([request](BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            request->OnResult(a_result, a_requestId, a_content);
        }));
        request->AddRequest(source->Request2([request](BSPlatform::BNetResult a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent>& a_content) {
            request->OnResult(a_result, a_requestId, a_content);
        }));
    }
    return request;
}
