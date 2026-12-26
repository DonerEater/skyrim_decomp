// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1026a80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Stream_1026a80
{
public:
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual std::uint32_t Release() = 0;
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
	virtual void Slot0D() = 0;
	virtual void Slot0E() = 0;
	virtual std::int32_t InitializeFromFilename(const wchar_t* a_filename, std::uint32_t a_access) = 0;
};

class Factory_1026a80
{
public:
	virtual void Slot00() = 0;
	virtual void Slot01() = 0;
	virtual void Slot02() = 0;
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
	virtual void Slot0D() = 0;
	virtual std::int32_t CreateStream(Stream_1026a80** a_outStream) = 0;
};

class StreamPtr_1026a80
{
public:
	StreamPtr_1026a80() :
		ptr00(nullptr)
	{
	}

	~StreamPtr_1026a80()
	{
		if (ptr00) {
			ptr00->Release();
		}
	}

	Stream_1026a80* ptr00;
};

struct ImageOwner_1026a80
{
	std::uint8_t unk00[0x28];
	void* data28;
};

static_assert(offsetof(ImageOwner_1026a80, data28) == 0x28, "ImageOwner_1026a80::data28");

Factory_1026a80* GetFactory_1026a80();
std::int32_t SaveToStream_1026a80(ImageOwner_1026a80* a_self, std::uint32_t a_flags, void* a_guid, Stream_1026a80* a_stream);

std::int32_t Function1026a80(ImageOwner_1026a80* a_self, std::uint32_t a_flags, void* a_guid, const wchar_t* a_filename);  // compared: 0x1026a80
