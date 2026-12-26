// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1530670 Function1530670
// Adapted bodies: none
// Function1530670, Context_1530670, Target_1530670, Function1015790, Function1554f90, Function1555130, Function1554640, Function152b1b0, Function1564e30, Function1015670, g_mode_1530670, g_state_1530670, g_mgr_1530670, g_buf_1530670: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Context_1530670
{
	std::uint8_t unk00[0x90];
	std::uint64_t sub90;
	std::uint8_t unk98[0x130];
	std::uint64_t sub1C8;
};

struct Target_1530670
{
	std::uint8_t unk00[0x0C];
	std::uint8_t flag0C;
};

extern std::uint32_t g_mode_1530670;
extern std::uint32_t g_state_1530670;
extern std::uint8_t g_mgr_1530670;
extern std::uint8_t g_buf_1530670;

extern "C" std::uint32_t Function1015790(void* a_mgr);
extern "C" void Function1554f90(void* a_sub, std::uint32_t a_id);
extern "C" void Function1555130(void* a_sub, std::uint32_t a_zero);
extern "C" void Function1554640(void* a_sub90, std::uint32_t a_one, void* a_sub1C8, std::uint32_t a_zero);
extern "C" void Function152b1b0(Target_1530670* a_target, std::uint32_t a_zero, void* a_buf, std::uint32_t a_size);
extern "C" void Function1564e30(void* a_sub90, void* a_arg1, Target_1530670* a_target);
extern "C" void Function1015670(void* a_mgr, std::uint32_t a_id, std::uint32_t a_three, std::uint32_t a_zero, std::uint8_t a_flag);

void Function1530670(Context_1530670* a_ctx, void* a_arg1, Target_1530670* a_target);
