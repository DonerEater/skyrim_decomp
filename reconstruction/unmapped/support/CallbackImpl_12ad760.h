// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin unit Obj12ad400, whose unnamed class is replaced here by the class that the image's type information gives
// SPDX-License-Identifier: CC0-1.0
// bnet::detail::CallbackImpl: EXE_RTTI; declared in the merged Callback.h
// AcceptDocumentsCallback: declared and labelled in the included header
#pragma once

#include "Callback_12ad380.h"

namespace bnet {
namespace detail {

// Instantiated in the matching .cpp.
extern template class CallbackImpl<1, UniquePtr<Legal::DocumentResults>, Legal::AcceptDocumentsStatus>;

}  // namespace detail

static_assert(sizeof(AcceptDocumentsCallback::Base) == 0x1E20, "CallbackImpl size for accepted documents");

}  // namespace bnet
