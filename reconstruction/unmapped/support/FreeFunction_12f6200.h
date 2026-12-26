// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetCtx_12fc810, GetCodeA_12fc960, GetCodeB_12fc9a0, Function12f6200: GUESS(low)
#pragma once

#include <cstdint>

void* GetCtx_12fc810();
std::int32_t GetCodeA_12fc960(void* a_ctx);
std::int32_t GetCodeB_12fc9a0(void* a_ctx);

std::int32_t Function12f6200();  // compared: 0x12f6200
