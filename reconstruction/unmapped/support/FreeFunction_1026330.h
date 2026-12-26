// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1026330: GUESS(low)
#pragma once

#include <cstdint>

struct ComUnknown_1026330
{
	virtual std::int32_t QueryInterface() = 0;
	virtual std::uint32_t AddRef() = 0;
	virtual std::uint32_t Release() = 0;
};

struct FrameDecode_1026330 : ComUnknown_1026330
{
};

struct BitmapDecoder_1026330 : ComUnknown_1026330
{
	virtual void Slot03() = 0;
	virtual void Slot04() = 0;
	virtual void Slot05() = 0;
	virtual void Slot06() = 0;
	virtual void Slot07() = 0;
	virtual void Slot08() = 0;
	virtual void Slot09() = 0;
	virtual void Slot0A() = 0;
	virtual void Slot0B() = 0;
	virtual void Slot0C() = 0;
	virtual std::int32_t GetFrame(std::uint32_t a_index, FrameDecode_1026330** a_outFrame) = 0;
};

struct ImagingFactory_1026330 : ComUnknown_1026330
{
	virtual std::int32_t CreateDecoderFromFilename(
		const wchar_t* a_filename,
		const void* a_vendor,
		std::uint32_t a_access,
		std::uint32_t a_metadataOptions,
		BitmapDecoder_1026330** a_outDecoder) = 0;
};

template <class T>
struct ComPtr_1026330
{
	T* ptr;

	ComPtr_1026330() :
		ptr(nullptr)
	{
	}

	~ComPtr_1026330()
	{
		if (ptr) {
			ptr->Release();
			ptr = nullptr;
		}
	}

	T** ReleaseAndGetAddressOf()
	{
		if (ptr) {
			ptr->Release();
			ptr = nullptr;
		}
		return &ptr;
	}

	T* Get() const
	{
		return ptr;
	}

	T* operator->() const
	{
		return ptr;
	}
};

ImagingFactory_1026330* GetWICFactory_1026330();
std::int32_t DecodeMetadata_1026330(
	std::uint32_t a_flags,
	BitmapDecoder_1026330* a_decoder,
	FrameDecode_1026330* a_frame,
	void* a_outMetadata,
	void* a_outExtra);

std::int32_t Function1026330(const wchar_t* a_filename, std::uint32_t a_flags, void* a_outMetadata);  // compared: 0x1026330
