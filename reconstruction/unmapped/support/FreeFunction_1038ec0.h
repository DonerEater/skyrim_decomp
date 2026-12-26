// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1038ec0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BlockBC4_1038ec0
{
	std::uint8_t endpoint0;
	std::uint8_t endpoint1;
	std::uint8_t indices[6];
};

static_assert(sizeof(BlockBC4_1038ec0) == 8, "BlockBC4_1038ec0 size");

void FindEndpoints_1038ec0(const float* a_texels, std::uint8_t* a_ep0, std::uint8_t* a_ep1);
void EncodeIndices_1038ec0(BlockBC4_1038ec0* a_block, const float* a_texels);

void Function1038ec0(BlockBC4_1038ec0* a_out, const __m128* a_colors);  // compared: 0x1038ec0
