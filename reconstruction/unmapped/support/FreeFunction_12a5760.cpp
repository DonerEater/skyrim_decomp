// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a5760 bnet::Legal::ListUnacceptedLegalDocuments
// CI hash: 0x12a5760 ?ListUnacceptedLegalDocuments@Legal@bnet@@YA_KPEAUAccountAgent@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSLegalDocument@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_12a5760.h"

#include <utility>

// Asks the service for the legal documents that the user has not accepted and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Legal::ListUnacceptedLegalDocuments(AccountAgent* a_owner, LegalDocumentsCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A && Function12904a0(gService_33516e0)) {
        bnet::AsyncOperationProxy proxy = SendListUnacceptedLegalDocuments(gService_33516e0, LegalDocumentFormat(kPlainText), true, DocumentsCallback(Handler_1ad8ae0{a_owner}, &Destroy_12b11d0));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<LegalDocumentsCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8180);
        }
    }
    return number;
}
