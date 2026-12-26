// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; function boundaries from the community PDB table through the included ServiceRequest.h).
// Code origin: original reconstruction written from the pinned image listing; the class templates come from the merged Callback.h and the text type from the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Callback1392550, Response1392630, ErrorText1392630: GUESS(low) STANDIN; declared in the included header
// bnet::Callback: declared and labelled in Callback.h
#pragma once

#include "Callback.h"
#include "CallbackImpl_1392630.h"

// Instantiated in the matching .cpp.
extern template class bnet::Callback<Response1392630, ErrorText1392630>;
