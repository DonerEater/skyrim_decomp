// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb6f210 Functionb6f210
// Adapted bodies: none
// Functionb6f210, AgentVtbl_b6f210, Agent_b6f210, Pair_b6f210, Entry_b6f210, Config_b6f210, Dispatch_b6f210, Output_b6f210, g_flag_b6f210, Functionc05d80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Agent_b6f210;
struct Dispatch_b6f210;
struct Output_b6f210;

struct AgentVtbl_b6f210
{
	std::uint8_t unk00[0x30];
	void (*process)(Agent_b6f210* a_agent, void* a_bodyA, void* a_bodyB, Dispatch_b6f210* a_dispatch, Output_b6f210* a_out);
};

struct Agent_b6f210
{
	AgentVtbl_b6f210* vtable;
};

struct Pair_b6f210
{
	std::uint8_t unk00[0x08];
	Agent_b6f210* agent08;
	std::int8_t index10;
	std::uint8_t unk11[0x07];
	void* bodyA18;
	void* bodyB20;
};

struct Entry_b6f210
{
	std::uint32_t value00;
	std::uint8_t unk04[0x2C];
	std::uint64_t table30;
	std::uint8_t unk38[0x08];
};

struct Config_b6f210
{
	std::uint8_t unk00[0x2760];
	Entry_b6f210 entries2760[16];
};

struct Dispatch_b6f210
{
	Config_b6f210* config00;
	std::uint8_t unk08[0x20];
	std::uint32_t mode28;
	std::uint8_t unk2C[0x44];
	void* table70;
};

struct Output_b6f210
{
	void* cursor00;
	std::uint8_t unk08[0x08];
	std::uint8_t buf10[0x3020];
	float maxDist3030;
	std::uint8_t unk3034[0x5C];
	std::uint64_t tail3090;
};

extern std::uint32_t g_flag_b6f210;

extern "C" void Functionc05d80(Pair_b6f210* a_pair, Dispatch_b6f210* a_dispatch, Output_b6f210* a_out, Agent_b6f210* a_agent);

void Functionb6f210(void* a_unused, Pair_b6f210* a_pair, Dispatch_b6f210* a_dispatch, Output_b6f210* a_out);
