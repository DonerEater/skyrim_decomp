// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::Legal::ListLegalDocuments: CRASHLOGGER_PDB(59818@2026.10.24); whether it is a member of a class is not known
// BSPlatform::BSLegalDocument: EXE_RTTI; from the type of the request
// Handler_1ad8a90: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// SendListLegalDocuments: GUESS(low); named after the request name that the function records
// Destroy_12b1110, gRequestName_1ad8160, DocumentsCallback, owner, a_flag, kPlainText, LegalDocumentsCallback: GUESS(low)
// AccountAgent, LegalDocumentFormat, bnet::Legal::LegalDocuments, BSPlatform::BSAsyncRequest and the callback types: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "AccountAgent.h"
#include "BSAsyncRequest.h"
#include "LegalDocuments.h"

using DocumentsCallback = bnet::Callback<bnet::Legal::LegalDocuments<bnet::Legal::Document>::List, bnet::HttpResponseInfo>;

// Handles the reply.
struct Handler_1ad8a90
{
    void operator()(DocumentsCallback::Params&& a_params) const;

    AccountAgent* owner;  // 00
};

// Destroys the handler's wrapper where it was built. The merged VirtualTail header of this address declares it for an unnamed class.
void Destroy_12b1110(DocumentsCallback::Function::ICopyableCallable* a_callable);  // callee at 0x12b1110

bnet::AsyncOperationProxy SendListLegalDocuments(Service_12e8b90* a_service, const LegalDocumentFormat& a_format, bool a_flag, const DocumentsCallback& a_callback);  // callee at 0x1319d50

namespace BSPlatform {
class BSLegalDocument;
}  // namespace BSPlatform

// What the caller is told: the result, the number of the request and the documents.
using LegalDocumentsCallback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const BSTArray<BSPlatform::BSLegalDocument>&)>;

// The format to ask for.
constexpr int kPlainText = 1;

// The name of the request; the text is not reproduced.
extern const char gRequestName_1ad8160[];

namespace bnet { namespace Legal {
std::uint64_t ListLegalDocuments(AccountAgent* a_owner, bool a_flag, LegalDocumentsCallback a_callback);  // compared: 0x12a5470
}}  // namespace bnet::Legal
