// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x100ee30 Function100ee30
// Adapted bodies: none
#include "FreeFunction_100ee30.h"

// Captures a GPU texture, converts its first subimage to the target format, and optionally saves it to a wide path.
void Function100ee30(void* a_unused, void* a_resource, const char* a_path, std::uint32_t a_mode, std::uint32_t a_format)
{
	(void)a_unused;
	ScratchImage_100ee30 captured;
	CaptureTexture_100ee30(g_context_100ee30->device38, g_context_100ee30->deviceContext40, a_resource, captured);

	void* const srcImage = GetImage_100ee30(captured, 0u, 0u, 0u);
	ScratchImage_100ee30 converted;
	ConvertImage_100ee30(srcImage, a_format, converted);

	void* const dstImage = GetImage_100ee30(converted, 0u, 0u, 0u);
	wchar_t widePath[260];
	mbstowcs(widePath, a_path, 260u);
	if (a_mode == 2u) {
		SaveImage_100ee30(dstImage, widePath);
	}
}
