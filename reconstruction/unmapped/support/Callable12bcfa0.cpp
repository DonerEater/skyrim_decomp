// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; the callee and its argument types are those of the merged unit unmapped/support/Obj12bcc20, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x12bcfa0 Callable12bcfa0::Slot01
// CI hash: 0x12bcfa0 ?Slot01@Callable12bcfa0@@UEAAX$$QEAUCallbackParams12bcfa0@@@Z
// Adapted bodies: none
#include "Callable12bcfa0.h"

#include <utility>

// Hands the arguments to the lambda, which takes them by value and passes three of them on. Nothing of the wrapper itself is read.
void Callable12bcfa0::Slot01(CallbackParams12bcfa0&& a_params)
{
    const auto report = [](CallbackParams12bcfa0 a_copy) {
        Function12bd630(a_copy.unk000, a_copy.unk220, a_copy.unk228);
    };
    report(std::move(a_params));
}
