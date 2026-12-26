// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x648e40.
// Callback_648e40, State_648e40, Manager_648e40, g_mgr_648e40, Prepare_648e40, AssignCallback_648e40, CallbackFn_648e40, Register_648e40, Function648e40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

using Callback_648e40 = std::function<void()>;
static_assert(sizeof(Callback_648e40) == 0x40, "Callback_648e40 size");

struct State_648e40 {
    std::uint8_t bytes00[0x08];
    Callback_648e40 cb08;
    std::uint8_t bytes48[0x80];
    std::int64_t handleC8;
};
static_assert(offsetof(State_648e40, cb08) == 0x08, "State_648e40::cb08 offset");
static_assert(offsetof(State_648e40, handleC8) == 0xC8, "State_648e40::handleC8 offset");

struct Manager_648e40;

extern Manager_648e40* g_mgr_648e40;

void Prepare_648e40(State_648e40* a_self);
void AssignCallback_648e40(Callback_648e40* a_dst, Callback_648e40* a_src);
void CallbackFn_648e40();
std::int64_t Register_648e40(Manager_648e40* a_mgr, Callback_648e40 a_fn);

/// Registers a callback when handleC8 is unset, storing a_cb in cb08 and returning a status code (0, 1, or 4).
std::int32_t Function648e40(State_648e40* a_self, Callback_648e40 a_cb);  // compared: 0x648e40
