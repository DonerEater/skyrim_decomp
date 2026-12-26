// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the callee and its argument types are those of the merged unit unmapped/support/Obj12bcc20, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// CallbackParams12bcfa0: STANDIN EXE_RTTI; the type information of the callable names its argument CallbackParams, a template over an EventResponse and an HttpResponseInfo; the members are a guess
// Callable12bcfa0: GUESS(low) STANDIN; its table is that of a CallableBase over a lambda in the type information; the lambda has no name
// Callable12bcfa0::Slot01: GUESS(low); a virtual slot whose name is unknown
// unk000, text008, length020, inlineText028, unk220, unk228, a_params, a_copy, report: GUESS(low)
// Function12bd630, Inner12bcc20: from unmapped/support/Obj12bcc20.h, labelled there; Array1264e70: from unmapped/support/Element1264e70.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"
#include "Obj12bcc20.h"

// What the callback gets: a text and the response behind it.
struct CallbackParams12bcfa0
{
    // Callee at 0x12bbd10, declared only: the merged Obj12bbd10.h shows it as a member function without a real name. guess: it takes the
    // text of a_other over, so it is the move constructor.
    // noexcept: inferred. The exception data of the compared caller has no unwind state for this call, which a constructor that may throw
    // would need, and both functions that 0x12bbd10 calls, 0x128b220 and 0x12811d0, are marked as noexcept in their own.
    CallbackParams12bcfa0(CallbackParams12bcfa0&& a_other) noexcept;

    void*         unk000;                // 000
    Array1264e70  text008;               // 008
    std::uint64_t length020;             // 020
    char          inlineText028[0x1F8];  // 028
    void*         unk220;                // 220
    Inner12bcc20  unk228;                // 228
};
static_assert(offsetof(CallbackParams12bcfa0, text008) == 0x008, "CallbackParams12bcfa0::text008 offset");
static_assert(offsetof(CallbackParams12bcfa0, unk220) == 0x220, "CallbackParams12bcfa0::unk220 offset");
static_assert(offsetof(CallbackParams12bcfa0, unk228) == 0x228, "CallbackParams12bcfa0::unk228 offset");
static_assert(sizeof(CallbackParams12bcfa0) == 0x658, "CallbackParams12bcfa0 size");

// The heap wrapper of a lambda.
class Callable12bcfa0
{
public:
    virtual ~Callable12bcfa0();                              // slot 0x0
    virtual void Slot01(CallbackParams12bcfa0&& a_params);  // slot 0x1, compared: 0x12bcfa0
};
