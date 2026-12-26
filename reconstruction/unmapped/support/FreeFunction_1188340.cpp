// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1188340 Function1188340
// Adapted bodies: none
#include "FreeFunction_1188340.h"

// Converts a BGRA byte color to RGBA floats, optionally blends toward white, and updates the subresource.
void Function1188340(RendererState_1188340* a_self, const ColorBGRA_1188340* a_color)
{
	const float inv255 = 1.0f / 255.0f;
	const float alpha = static_cast<float>(a_color->alpha03) * inv255;
	float red = static_cast<float>(a_color->red02) * inv255;
	float green = static_cast<float>(a_color->green01) * inv255;
	float blue = static_cast<float>(a_color->blue00) * inv255;

	float buffer[8];
	buffer[0] = red;
	buffer[1] = green;
	buffer[2] = blue;
	buffer[3] = alpha;
	buffer[4] = 0.0f;
	buffer[5] = 0.0f;
	buffer[6] = 0.0f;
	buffer[7] = 0.0f;

	const std::uint32_t blendMode = a_self->blendMode720;
	if (blendMode == 3u || blendMode == 6u) {
		red = (red - 1.0f) * alpha + 1.0f;
		green = (green - 1.0f) * alpha + 1.0f;
		blue = (blue - 1.0f) * alpha + 1.0f;
		buffer[0] = red;
		buffer[1] = green;
		buffer[2] = blue;
	}

	a_self->deviceContext498->UpdateSubresource(a_self->resource3B0, 0u, nullptr, buffer, 0u, 0u);
}
