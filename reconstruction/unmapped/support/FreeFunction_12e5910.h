// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped after 0x12e20c0 (unmapped/support/FreeFunction_12e20c0) and its header FreeFunction_12e1aa0.h, which this unit uses; that unit adapts the merged unmapped/support/Obj12da3f0 (0x12da3f0). The checks of the arguments are written from the pinned image listing
// Adapted bodies: Function12e20c0 (unmapped/support/FreeFunction_12e20c0.cpp, CC0-1.0); UniquePtr and FailRequest of FreeFunction_12e1aa0.h, which adapt unmapped/support/Obj12da3f0 (CC0-1.0); MakeRequest of ModsRequest.h, from the one in FreeFunction_12e1aa0.h
// SPDX-License-Identifier: CC0-1.0
// SendSearchDefaultBundles: GUESS(low); the function is named like its caller 0x132d020
// BundleSearchParams, ModsRequest and everything else: declared and labelled in the included headers
#pragma once

#include "FreeFunction_12e57f0.h"

bnet::AsyncOperationProxy SendSearchDefaultBundles(int a_language, const BundleSearchParams& a_params, const BundlesCallback& a_callback);  // compared: 0x12e5910
