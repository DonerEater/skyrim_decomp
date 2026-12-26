// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1188340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ColorBGRA_1188340
{
	std::uint8_t blue00;
	std::uint8_t green01;
	std::uint8_t red02;
	std::uint8_t alpha03;
};

class DeviceContext_1188340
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
	virtual void Slot0E() = 0;
	virtual void Slot0F() = 0;
	virtual void Slot10() = 0;
	virtual void Slot11() = 0;
	virtual void Slot12() = 0;
	virtual void Slot13() = 0;
	virtual void Slot14() = 0;
	virtual void Slot15() = 0;
	virtual void Slot16() = 0;
	virtual void Slot17() = 0;
	virtual void Slot18() = 0;
	virtual void Slot19() = 0;
	virtual void Slot1A() = 0;
	virtual void Slot1B() = 0;
	virtual void Slot1C() = 0;
	virtual void Slot1D() = 0;
	virtual void Slot1E() = 0;
	virtual void Slot1F() = 0;
	virtual void Slot20() = 0;
	virtual void Slot21() = 0;
	virtual void Slot22() = 0;
	virtual void Slot23() = 0;
	virtual void Slot24() = 0;
	virtual void Slot25() = 0;
	virtual void Slot26() = 0;
	virtual void Slot27() = 0;
	virtual void Slot28() = 0;
	virtual void Slot29() = 0;
	virtual void Slot2A() = 0;
	virtual void Slot2B() = 0;
	virtual void Slot2C() = 0;
	virtual void Slot2D() = 0;
	virtual void Slot2E() = 0;
	virtual void Slot2F() = 0;
	virtual void UpdateSubresource(
		void* a_dstResource,
		std::uint32_t a_dstSubresource,
		const void* a_dstBox,
		const void* a_srcData,
		std::uint32_t a_srcRowPitch,
		std::uint32_t a_srcDepthPitch) = 0;
};

struct RendererState_1188340
{
	std::uint8_t unk000[0x3B0];
	void* resource3B0;
	std::uint8_t unk3B8[0xE0];
	DeviceContext_1188340* deviceContext498;
	std::uint8_t unk4A0[0x280];
	std::uint32_t blendMode720;
};

static_assert(offsetof(RendererState_1188340, resource3B0) == 0x3B0, "");
static_assert(offsetof(RendererState_1188340, deviceContext498) == 0x498, "");
static_assert(offsetof(RendererState_1188340, blendMode720) == 0x720, "");

void Function1188340(RendererState_1188340* a_self, const ColorBGRA_1188340* a_color);  // compared: 0x1188340
