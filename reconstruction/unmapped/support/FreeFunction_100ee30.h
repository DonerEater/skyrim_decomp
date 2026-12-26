// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function100ee30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScratchImage_100ee30
{
	std::uint64_t width00;
	std::uint64_t height08;
	std::uint64_t field10[7];
	void* image48;
	void* pixels50;

	ScratchImage_100ee30() :
		width00(0u),
		height08(0u),
		image48(nullptr),
		pixels50(nullptr)
	{
	}

	~ScratchImage_100ee30()
	{
		Release();
	}

	void Release();
};

static_assert(sizeof(ScratchImage_100ee30) == 0x58, "ScratchImage_100ee30 size");

struct Context_100ee30
{
	std::uint64_t field00[7];
	void* device38;
	void* deviceContext40;
};

extern Context_100ee30* g_context_100ee30;

void CaptureTexture_100ee30(void* a_device, void* a_context, void* a_resource, ScratchImage_100ee30& a_image);
void* GetImage_100ee30(ScratchImage_100ee30& a_image, std::size_t a_mip, std::size_t a_item, std::size_t a_slice);
void ConvertImage_100ee30(void* a_srcImage, std::uint32_t a_format, ScratchImage_100ee30& a_dstImage);
void SaveImage_100ee30(void* a_image, const wchar_t* a_path);
extern "C" __declspec(dllimport) std::size_t __cdecl mbstowcs(wchar_t* a_dst, const char* a_src, std::size_t a_maxCount);

void Function100ee30(void* a_unused, void* a_resource, const char* a_path, std::uint32_t a_mode, std::uint32_t a_format);  // compared: 0x100ee30
