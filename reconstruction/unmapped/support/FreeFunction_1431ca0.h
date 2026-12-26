// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_alloc1431ca0, Obj1431ca0, Init, Create1431ca0, a_size, a_sp, a_ctx: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern void* (*g_alloc1431ca0)(std::size_t a_size);

struct Obj1431ca0
{
    Obj1431ca0* Init(std::shared_ptr<void> a_sp, void* a_ctx);
};

Obj1431ca0* Create1431ca0(std::shared_ptr<void>&& a_sp, void* a_ctx);
