// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Functionc31240, Functionc31790, Calleec2f390, Calleec2f850, g_vector325a850, a_context, a_second, a_host, a_result, calleeResult, kFlag20, kFlag40, kNoDistance: GUESS(low); the function at 0xc318d0 stores both compared functions in one table, next to those at 0xc317d0 and 0xc317f0
// Hostc317d0: from unmapped/wrappers/FreeFunction_c317d0.h, labelled there; the record whose flag byte both functions use
#pragma once

#include <cstdint>

#include "bshavok/hkVector4_b06940.h"
#include "unmapped/wrappers/FreeFunction_c317d0.h"

// guess: set while the record holds a usable result; the neighbours at 0xc317d0 and 0xc317f0 test it too.
constexpr std::uint8_t kFlag20 = 0x20;
// The meaning of this flag is unknown.
constexpr std::uint8_t kFlag40 = 0x40;
// guess: a distance that stands for no result.
constexpr float kNoDistance = -1.70141e+38f;

extern const hkVector4 g_vector325a850;  // the shared vector at 0x325a850

void* Calleec2f390(void* a_context, void* a_second, Hostc317d0* a_host);  // callee at 0xc2f390, declared only
void  Calleec2f850(void* a_context, void* a_second, Hostc317d0* a_host, hkVector4* a_result);  // callee at 0xc2f850, declared only

void* Functionc31240(void* a_context, void* a_second, Hostc317d0* a_host);  // compared: 0xc31240
void  Functionc31790(void* a_context, void* a_second, Hostc317d0* a_host, hkVector4* a_result);  // compared: 0xc31790
