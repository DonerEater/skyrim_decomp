// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x13b4350.
// Block_13b4350, CopyBlock_13b4350, Input_13b4350, State_13b4350, Param_13b4350, Target_13b4350, Holder_13b4350, Context_13b4350, Function13b4350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Block_13b4350 {
    std::uint8_t bytes00[0x428];
};
static_assert(sizeof(Block_13b4350) == 0x428, "Block_13b4350 size");

extern "C" void CopyBlock_13b4350(Block_13b4350* a_dst, const Block_13b4350* a_src);

struct Input_13b4350 {
    std::uint64_t field00;
    std::uint8_t bytes08[0x08];
    std::uint64_t field10;
    Block_13b4350 block18;
    std::uint64_t field440;
};
static_assert(offsetof(Input_13b4350, field10) == 0x10, "Input_13b4350::field10 offset");
static_assert(offsetof(Input_13b4350, block18) == 0x18, "Input_13b4350::block18 offset");
static_assert(offsetof(Input_13b4350, field440) == 0x440, "Input_13b4350::field440 offset");

struct State_13b4350 {
    virtual void Slot00() = 0;
    virtual void Notify() = 0;  // 0x08

    std::uint8_t bytes08[0x70];
    std::uint64_t field78;
    std::uint8_t bytes80[0x08];
    std::uint64_t field88;
    Block_13b4350 block90;
    std::uint64_t field4B8;
};
static_assert(offsetof(State_13b4350, field78) == 0x78, "State_13b4350::field78 offset");
static_assert(offsetof(State_13b4350, field88) == 0x88, "State_13b4350::field88 offset");
static_assert(offsetof(State_13b4350, block90) == 0x90, "State_13b4350::block90 offset");
static_assert(offsetof(State_13b4350, field4B8) == 0x4B8, "State_13b4350::field4B8 offset");

struct Param_13b4350;

struct Target_13b4350 {
    void Dispatch(std::shared_ptr<Param_13b4350> a_param);
};

struct Holder_13b4350 {
    std::shared_ptr<Param_13b4350> GetParam() const;
    std::shared_ptr<Target_13b4350> GetTarget() const;

    std::uint8_t bytes00[0x28];
    State_13b4350* state28;
};
static_assert(offsetof(Holder_13b4350, state28) == 0x28, "Holder_13b4350::state28 offset");

struct Context_13b4350 {
    std::uint8_t bytes00[0x08];
    Holder_13b4350 holder08;
};
static_assert(offsetof(Context_13b4350, holder08) == 0x08, "Context_13b4350::holder08 offset");

/// Copies fields and the embedded block from a_src into the holder's state, notifies the state, and dispatches the holder's shared param to its shared target.
void Function13b4350(Context_13b4350* a_ctx, const Input_13b4350* a_src);  // compared: 0x13b4350
