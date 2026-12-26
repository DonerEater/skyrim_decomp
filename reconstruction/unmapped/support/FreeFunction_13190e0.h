// Source exposure: mixed (the pinned image listing; type names in the pinned image, through UniquePtr.h).
// Code origin: written from the pinned image listing after 0x1319500 (unmapped/support/Owner1319500_1319500 of open pull request 4082, commit 94f73a4b0a, same contributor, CC0-1.0), which makes the same object and returns it without an owner.
// SPDX-License-Identifier: CC0-1.0
// Function13190e0, Callee13a47b0, Referent13190e0, kObjectSize, a_ref, a_first, a_second, a_third, a_fourth, a_memory, memory: GUESS(low) STANDIN; placeholder names, only what the code uses is declared
// bnet::UniquePtr, ConditionalVirtualCall, ConditionalCallAt13193b0, g_allocator3356368: from the included headers, labelled there; that the result is a UniquePtr is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "Allocator3356368.h"
#include "UniquePtr.h"

// guess: the shared object that the new object refers to; nothing of its contents is used here.
struct Referent13190e0
{
};

// guess: constructs the new object in the given memory from a shared reference and four values, and returns it.
void* Callee13a47b0(void* a_memory, std::shared_ptr<Referent13190e0> a_ref, void* a_first, std::uint8_t a_second, void* a_third, void* a_fourth);  // callee at 0x13a47b0, declared only

// Makes such an object on the heap and returns its owner.
bnet::UniquePtr<ConditionalVirtualCall> Function13190e0(const std::shared_ptr<Referent13190e0>& a_ref, void* a_first, const std::uint8_t& a_second, void* a_third, void* a_fourth);  // compared: 0x13190e0
