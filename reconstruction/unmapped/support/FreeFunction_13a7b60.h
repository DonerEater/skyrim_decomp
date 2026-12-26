// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_alloc13a7b60, Obj13a7b60, Init, Create13a7b60, a_size, a_sp, a_ctx: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern void* (*g_alloc13a7b60)(std::size_t a_size);

struct Obj13a7b60
{
    Obj13a7b60* Init(std::shared_ptr<void> a_sp, void* a_ctx);
};

Obj13a7b60* Create13a7b60(std::shared_ptr<void>&& a_sp, void* a_ctx);
