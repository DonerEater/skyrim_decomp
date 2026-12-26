// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1038ec0 Function1038ec0
// Adapted bodies: none
#include "FreeFunction_1038ec0.h"

#include <cstring>

// Extracts sixteen red-channel floats from SIMD vectors and encodes a BC4 block.
void Function1038ec0(BlockBC4_1038ec0* a_out, const __m128* a_colors)
{
	std::memset(a_out, 0, sizeof(*a_out));

	float texels[16];
	for (std::size_t i = 0; i < 16; ++i) {
		// Extract the scalar first lane from each input color vector.
		texels[i] = _mm_cvtss_f32(a_colors[i]);
	}

	FindEndpoints_1038ec0(texels, &a_out->endpoint0, &a_out->endpoint1);
	EncodeIndices_1038ec0(a_out, texels);
}
