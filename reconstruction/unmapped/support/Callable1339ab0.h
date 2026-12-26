// Source exposure: mixed (the pinned image listing; the declarations of skyrim/interface/CreationsString.h, among them two bodies shaped like CommonLibSSE-NG's, and of unmapped/support/Obj130ef10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x130e150 (unmapped/support/Callable130e150).
// SPDX-License-Identifier: CC0-1.0
// Handler1339ab0, Handler1339ab0::owner, Handler1339ab0::name, Item1339ab0, MakeItem_1332ca0, a_handler, a_buffer, a_size: GUESS(low) STANDIN
// Callable1339ab0, Callable1339ab0::unk00, Callable1339ab0::functor, CopyTo: GUESS(low) STANDIN
// Base130ef10, Holder130ef10: from unmapped/support/Obj130ef10.h, labelled there
// CreationsString: from skyrim/interface/CreationsString.h, labelled there
// Adapted bodies: adapted from this project's reconstruction of 0x130e150 (unmapped/support/Callable130e150).
#pragma once

#include "Obj130ef10.h"
#include "../../skyrim/interface/CreationsString.h"

#include <cstddef>
#include <cstdint>

// A callback: the object it reports to and the text it keeps.
struct Handler1339ab0
{
    void*           owner;  // 00
    CreationsString name;   // 08
};

// The stored callback that the helper makes in the caller's buffer.
class Item1339ab0 : public Base130ef10
{
};

// Moves a_handler into a stored callback, in a_buffer when a_size is large enough.
Holder130ef10<Item1339ab0> MakeItem_1332ca0(Handler1339ab0&& a_handler, void* a_buffer, std::size_t a_size);  // callee at 0x1332ca0, declared only

// The stored form of the callback.
class Callable1339ab0
{
public:
    Holder130ef10<Base130ef10> CopyTo(void* a_buffer, std::size_t a_size) const;  // compared: 0x1339ab0

    std::uint64_t unk00;    // 00
    Handler1339ab0 functor;  // 08
};
