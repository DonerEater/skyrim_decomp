// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the text was taken from Legal_12a5670 in unmapped/support of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0 with MIT declarations), which makes the same steps for another request
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12a5380 bnet::Legal::Function12a5380
// CI hash: 0x12a5380 ?Function12a5380@Legal@bnet@@QEAA?AW4BNetResult@BSPlatform@@_NAEAV?$BSTArray@VBSLegalDocument@BSPlatform@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: Legal::Function12a5380 (and, in the header, BSTArray::Clear), from Legal::Function12a5670 in unmapped/support/Legal_12a5670.cpp of open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0 with MIT declarations), which has it from Function_132b230::Function132b230 in unmapped/support/Function_132b230.cpp
#include "Legal_12a5380.h"

// Empties a_documents, asks for the legal documents and waits for the request; a_option is only passed on. Returns the result its callback
// got, or kNoAnswer if the callback was not called; when it cannot send the request it returns kNotReady.
BSPlatform::BNetResult bnet::Legal::Function12a5380(bool a_option, BSLegalDocumentArray& a_documents)
{
    auto result = kNoAnswer;
    a_documents.Clear();
    if (state && state->unk0A) {
        Wait_12b2be0(ListLegalDocuments(a_option, LegalDocumentsCapture27b8c99d{ &result, &a_documents }));
        return result;
    }
    return kNotReady;
}
