// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included BSAsyncRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSAsyncRequest: EXE_RTTI STANDIN; declared in the included header
#pragma once

#include "BSAsyncRequest.h"

namespace BSPlatform {

// Takes over the callback. The image has this body in place in the functions whose units include this header. guess: they were
// the only users of their callback type in their source files, and the constructor was not put in place anywhere else.
template <class Function>
BSAsyncRequest<Function>::BSAsyncRequest(const bnet::AsyncOperationProxy& a_proxy, Function&& a_callback) :
    BSAsyncRequestBase(a_proxy),
    callback(std::move(a_callback))
{
}

}  // namespace BSPlatform
