// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin unit Obj12ad400, whose unnamed class is replaced here by the class that the image's type information gives
// SPDX-License-Identifier: CC0-1.0
// bnet::Legal::AcceptDocumentsStatus, bnet::Legal::DocumentResult, bnet::impl::FixedVector: EXE_RTTI
// AcceptDocumentsCallback, DocumentResults, authentication, info: GUESS(low) STANDIN
// bnet::Callback, bnet::HttpResponseInfo, bnet::UniquePtr, bnet::impl::StdAllocator, bnet::Account::AuthenticationStatus: declared and labelled in the included headers
#pragma once

#include <cstddef>

#include "AuthenticationStatus.h"
#include "Callback.h"
#include "StdAllocator.h"

namespace bnet {

namespace impl {

template <class T, int Capacity, int Unk2, int Unk3, class Allocator>
class FixedVector;

}  // namespace impl

namespace Legal {

class DocumentResult;

// Accepting documents may sign the user in first, so the state of that comes before the reply itself.
class AcceptDocumentsStatus
{
public:
    Account::AuthenticationStatus authentication;  // 0000
    HttpResponseInfo              info;            // 1950
};
static_assert(offsetof(AcceptDocumentsStatus, info) == 0x1950, "AcceptDocumentsStatus::info offset");
static_assert(sizeof(AcceptDocumentsStatus) == 0x1D78, "AcceptDocumentsStatus size");

using DocumentResults = impl::FixedVector<DocumentResult, 5, 1, 1, impl::StdAllocator<DocumentResult>>;

}  // namespace Legal

using AcceptDocumentsCallback = Callback<UniquePtr<Legal::DocumentResults>, Legal::AcceptDocumentsStatus>;
static_assert(offsetof(AcceptDocumentsCallback, function) == 0x08, "AcceptDocumentsCallback::function offset");
static_assert(offsetof(AcceptDocumentsCallback, params) == 0x78, "AcceptDocumentsCallback::params offset");
static_assert(offsetof(AcceptDocumentsCallback, isFilled) == 0x1E18, "AcceptDocumentsCallback::isFilled offset");
static_assert(sizeof(AcceptDocumentsCallback) == 0x1E20, "AcceptDocumentsCallback size");

}  // namespace bnet
