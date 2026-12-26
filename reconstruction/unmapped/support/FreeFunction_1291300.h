// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Service1291300, SetCallback, HeldCallable1290df0, a_callback, IsStarted12fcaf0, GetService12fc5f0, kNotStarted1291300, Function1291300: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "FreeFunction_1290df0.h"

class Service1291300
{
public:
    std::int32_t SetCallback(const HeldCallable1290df0& a_callback);  // callee at 0x12fef40
};

bool            IsStarted12fcaf0();   // callee at 0x12fcaf0
Service1291300* GetService12fc5f0();  // callee at 0x12fc5f0

static constexpr std::int32_t kNotStarted1291300 = 1;

std::int32_t Function1291300(HeldCallable1290df0 a_callback);  // compared: 0x1291300
