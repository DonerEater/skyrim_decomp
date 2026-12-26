// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10e6f30 Function10e6f30
// Adapted bodies: none
// Function10e6f30, Context10e6f30, g_table10e6f30, Function10eb6e0, Function10e7000, Function10e79d0, Function10e70c0, Function10e7a90, Function10e7b00, Function10ab5f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Context10e6f30
{
	float value00;
	std::uint8_t unk04[0xC4];
	std::uint32_t fieldC8;
	std::uint8_t unkCC[0x2C];
	void* nodeF8;
	std::uint8_t unk100[0x10];
};

extern std::uint8_t g_table10e6f30;

extern "C" void Function10eb6e0(Context10e6f30* a_ctx);
extern "C" void* Function10e7000(Context10e6f30* a_ctx, float a_value, std::uint32_t a_flag, std::uint32_t a_kind);
extern "C" std::uint32_t Function10e79d0(Context10e6f30* a_ctx, void* a_item);
extern "C" void Function10e70c0(Context10e6f30* a_ctx, void* a_owner, void* a_table, void* a_item);
extern "C" void Function10e7a90(Context10e6f30* a_ctx, void* a_item);
extern "C" void Function10e7b00(Context10e6f30* a_ctx, std::uint32_t a_id, void* a_table, void* a_item, void* a_extra);
extern "C" void Function10ab5f0(Context10e6f30* a_ctx);

void* Function10e6f30(void* a_owner, float a_value, std::uint32_t a_flag);
