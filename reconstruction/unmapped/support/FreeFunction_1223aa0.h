// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x1223aa0.
// Body_1223aa0, Tail_1223aa0, Context_1223aa0, Input_1223aa0, Item_1223aa0, Sink_1223aa0, State_1223aa0, Function1223aa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Body_1223aa0 {
    std::uint8_t bytes00[0x48];
    float field48;
    float field4C;
    std::uint8_t bytes50[0x08];
    float field58;
    std::uint8_t bytes5C[0x10];
    float field6C;
    std::uint8_t bytes70[0x18];
};
static_assert(offsetof(Body_1223aa0, field48) == 0x48, "Body_1223aa0::field48 offset");
static_assert(offsetof(Body_1223aa0, field4C) == 0x4C, "Body_1223aa0::field4C offset");
static_assert(offsetof(Body_1223aa0, field58) == 0x58, "Body_1223aa0::field58 offset");
static_assert(offsetof(Body_1223aa0, field6C) == 0x6C, "Body_1223aa0::field6C offset");
static_assert(sizeof(Body_1223aa0) == 0x88, "Body_1223aa0 size");

struct Tail_1223aa0 {
    float field00;
    float field04;
    float field08;
    float field0C;
    float field10;
    float field14;
    float field18;
};
static_assert(offsetof(Tail_1223aa0, field0C) == 0x0C, "Tail_1223aa0::field0C offset");
static_assert(offsetof(Tail_1223aa0, field18) == 0x18, "Tail_1223aa0::field18 offset");

struct Context_1223aa0 {
    Body_1223aa0* body;
    Tail_1223aa0* tail;
};

struct Input_1223aa0 {
    std::uint8_t bytes00[0x10];
    Body_1223aa0 body10;
    Tail_1223aa0 tail98;
};
static_assert(offsetof(Input_1223aa0, body10) == 0x10, "Input_1223aa0::body10 offset");
static_assert(offsetof(Input_1223aa0, tail98) == 0x98, "Input_1223aa0::tail98 offset");

struct Item_1223aa0 {
    virtual ~Item_1223aa0() = default;
    virtual void Slot08() = 0;
    virtual void Update10(Context_1223aa0* a_ctx) = 0;
};

struct Sink_1223aa0 {
    virtual ~Sink_1223aa0() = default;
    virtual void Notify08(Item_1223aa0* a_item, void* a_data) = 0;
};

struct State_1223aa0 {
    std::uint8_t bytes00[0x18];
    float field18;
    float field1C;
    float field20;
    float field24;
    float field28;
    float field2C;
    float field30;
    float field34;
    float field38;
    float field3C;
    float field40;
    Item_1223aa0** items48;
    std::uint8_t bytes50[0x08];
    std::uint32_t count58;
    std::uint8_t bytes5C[0x14];
    Sink_1223aa0* sink70;
    Sink_1223aa0* sink78;
};
static_assert(offsetof(State_1223aa0, field18) == 0x18, "State_1223aa0::field18 offset");
static_assert(offsetof(State_1223aa0, field28) == 0x28, "State_1223aa0::field28 offset");
static_assert(offsetof(State_1223aa0, field40) == 0x40, "State_1223aa0::field40 offset");
static_assert(offsetof(State_1223aa0, items48) == 0x48, "State_1223aa0::items48 offset");
static_assert(offsetof(State_1223aa0, count58) == 0x58, "State_1223aa0::count58 offset");
static_assert(offsetof(State_1223aa0, sink70) == 0x70, "State_1223aa0::sink70 offset");
static_assert(offsetof(State_1223aa0, sink78) == 0x78, "State_1223aa0::sink78 offset");

/// Copies header fields from input, runs each item and its two sinks, and copies tail fields.
void Function1223aa0(State_1223aa0* a_self, Input_1223aa0* a_input);  // compared: 0x1223aa0
