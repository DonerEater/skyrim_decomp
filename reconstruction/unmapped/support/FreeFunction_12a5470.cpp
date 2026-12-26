// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x12a5470 bnet::Legal::ListLegalDocuments
// CI hash: 0x12a5470 ?ListLegalDocuments@Legal@bnet@@YA_KPEAUAccountAgent@@_NV?$function@$$A6AXW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSLegalDocument@BSPlatform@@@@@Z@std@@@Z
#include "FreeFunction_12a5470.h"

#include <utility>

// Asks the service for the legal documents and keeps the callback for the reply.
// Returns the number of the request, or kInvalidRequest when none was started.
std::uint64_t bnet::Legal::ListLegalDocuments(AccountAgent* a_owner, bool a_flag, LegalDocumentsCallback a_callback)
{
    std::uint64_t number = kInvalidRequest;
    if (a_owner->client && a_owner->client->unk0A) {
        bnet::AsyncOperationProxy proxy = SendListLegalDocuments(gService_33516e0, LegalDocumentFormat(kPlainText), a_flag, DocumentsCallback(Handler_1ad8a90{a_owner}, &Destroy_12b1110));
        number = proxy.number;
        if (number != kInvalidRequest) {
            BSPlatform::RegisterRequest(number, new BSPlatform::BSAsyncRequest<LegalDocumentsCallback>(proxy, std::move(a_callback)));
            BSPlatform::NameRequest(number, gRequestName_1ad8160);
        }
    }
    return number;
}
