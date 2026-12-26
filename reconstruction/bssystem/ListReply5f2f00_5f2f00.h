// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: the constructor follows the merged unit bssystem/ContentReply_5f30a0 (0x5f30a0), on the reply class of unmapped/support/BNETRequester_5f8e60.h; the list and its copy constructor are those of unmapped/support/HeapList764ba0_764ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ListReply5f2f00, a_code, a_message, a_kind, a_values, values: GUESS(low); the template stands for the UInt32ListRequestResponse, the LegalDocumentListRequestResponse and a third reply whose name is not known
// BNETRequester, BNETRequester::RequestResponse, BNETRequester::UInt32ListRequestResponse, BNETRequester::LegalDocumentListRequestResponse: EXE_RTTI; declared in the included headers
// HeapList764ba0: from unmapped/support/HeapList764ba0_764ba0.h; BSPlatform::BSLegalDocument and its copy step: from unmapped/support/FreeFunction_5fa500.h; BSFixedString: from bscore/BSFixedString_eb1040.h; all labelled there
// Adapted bodies: ListReply5f2f00::ListReply5f2f00 from ContentReply::ContentReply of the merged bssystem/ContentReply_5f30a0.h; HeapList764ba0::HeapList764ba0 is instantiated from unmapped/support/HeapList764ba0_764ba0.h, which adapts the merged unmapped/support/CopyList205860.h and unmapped/support/FreeFunction_5fa200.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString_eb1040.h"
#include "../unmapped/support/FreeFunction_5fa500.h"
#include "../unmapped/support/HeapList764ba0_764ba0.h"

// What a request for a list brings back: how it went, and a copy of the list. The merged ContentReply is the same template
// on a base class of its own; its header declares BSUserContentCollection a second time, so the two cannot be included together.
template <class T>
struct ListReply5f2f00 : public BNETRequester::RequestResponse
{
    ListReply5f2f00(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const HeapList764ba0<T>& a_values);

    HeapList764ba0<T> values;  // 38
};
static_assert(sizeof(ListReply5f2f00<std::uint32_t>) == 0x50, "ListReply5f2f00 size");
static_assert(offsetof(ListReply5f2f00<std::uint32_t>, values) == 0x38, "ListReply5f2f00::values offset");

// Stores how the request went, copies the message, and copies the list element by element.
template <class T>
ListReply5f2f00<T>::ListReply5f2f00(std::uint32_t a_code, const char* a_message, std::uint32_t a_kind, const HeapList764ba0<T>& a_values) :
    RequestResponse(a_code, a_message, a_kind),
    values(a_values)
{
}

// Instantiated in the matching .cpp.
extern template struct ListReply5f2f00<std::uint32_t>;                // compared: 0x5f2f00
extern template struct ListReply5f2f00<BSPlatform::BSLegalDocument>;  // compared: 0x5f3200
extern template struct ListReply5f2f00<BSFixedString>;                // compared: 0x5f3a20
