// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names).
// Code origin: written from the pinned image listing, after unmapped/support/Owner593320_593320 of pull request 4494 at d533b974b4 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner5936a0, Owner5936a0::Function5936a0, Owner5936a0::Function593c60, Owner5936a0::Function594300, Owner5936a0::Function594480, Owner5936a0::Function594600: STANDIN GUESS(low); placeholder names. Probably the class that the open pull request 4494 calls Owner593320: the function at 0x591e90 calls functions of both on one object. No function here reads a member
// a_response, a_event, a_flag, a_items, a_number, a_result: GUESS(low); what the numbers and the flag mean is not known. That the listed content comes as a ModListRequestResponse is a guess, CreationListRequestResponse has the same layout
// Content_5fbd30: STANDIN GUESS(low); completes the class that BNETRequester_5f8e60.h only names. The elements are 0x2A8 bytes apart, the size of BSPlatform::BSUserContent, and are used as such
// IsAcceptedResult5936a0, Function587640, Function587e10: GUESS(low)
// kResultOk5936a0, kEvent26, kEvent2A: GUESS(low)
// BNETRequester, BNETRequester::ModListRequestResponse, BNETRequester::CollectionListRequestResponse, BSPlatform::BSUserContent, BSPlatform::BSUserContentCollection, BSTArray_5f8e60, CopiedList_5fa200, result, details, items, values: from the included unmapped/support/BNETRequester_5f9440.h and FreeFunction_5fa930.h and the headers they include, labelled there
// Adapted bodies: IsAcceptedResult5936a0 and the four report functions, from IsAcceptedResult593320 and Owner593320::Function593320 of unmapped/support/Owner593320_593320 (pull request 4494 at d533b974b4, same contributor, MIT); the merged unmapped/support/FreeFunction_591b80 (CC0-1.0) tests the same numbers with the opposite answer.
#pragma once

#include <cstdint>
#include <memory>

#include "BNETRequester_5f9440.h"
#include "FreeFunction_5fa930.h"

// One entry of a list of user content.
class Content_5fbd30 : public BSPlatform::BSUserContent
{
};
static_assert(sizeof(Content_5fbd30) == 0x2A8, "Content_5fbd30 size");

// The result number of a request that went well.
constexpr std::uint32_t kResultOk5936a0 = 0;

// Tells whether a result number is one of the thirteen that the handlers accept: zero and twelve others of unknown meaning.
inline bool IsAcceptedResult5936a0(std::int32_t a_result)
{
    switch (a_result) {
    case 0x00:
    case 0x24:
    case 0x2B:
    case 0x2C:
    case 0x2D:
    case 0x41:
    case 0x43:
    case 0x55:
    case 0x6F:
    case 0x70:
    case 0x87:
    case 0x91:
    case 0xAC:
        return true;
    default:
        return false;
    }
}

// Presumably tells the menu which content has arrived; a_number comes from the details of the request.
void Function587640(std::uint32_t a_event, const BSTArray_5f8e60<Content_5fbd30>& a_items, std::uint32_t a_number, bool a_flag);  // callee at 0x587640

// Presumably the same for a list of collections.
void Function587e10(std::uint32_t a_event, const CopiedList_5fa200<BSPlatform::BSUserContentCollection>& a_items, std::uint32_t a_number);  // callee at 0x587e10

// Handles the responses to requests for user content; probably a part of the menu that lists it.
class Owner5936a0
{
public:
    bool Function5936a0(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);                                     // compared: 0x5936a0
    bool Function593c60(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);                                     // compared: 0x593c60
    bool Function594300(std::shared_ptr<BNETRequester::ModListRequestResponse> a_response);                                     // compared: 0x594300
    bool Function594480(std::uint32_t a_event, std::shared_ptr<BNETRequester::ModListRequestResponse> a_response, bool a_flag);  // compared: 0x594480
    bool Function594600(std::uint32_t a_event, std::shared_ptr<BNETRequester::CollectionListRequestResponse> a_response);        // compared: 0x594600
};
