// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78e940 Function78e940
// Adapted bodies: none
// Function78e940, Vec3_78e940, Record_78e940, Holder_78e940, ActorValueOwner78e940, Player78e940, g_base78e940, g_offset78e940, g_exp78e940, g_player78e940, Function4454e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_78e940
{
	float x;
	float y;
	float z;
};

struct Record_78e940
{
	std::uint32_t field00;
	float field04;
	Vec3_78e940 points[18];
	std::uint32_t weights[18];
};

struct Holder_78e940
{
	Record_78e940* record;
};

struct ActorValueOwner78e940
{
	virtual ~ActorValueOwner78e940();
	virtual float Unk01(std::uint32_t a_av);
	virtual float GetBaseActorValue(std::uint32_t a_av);
};

struct Player78e940
{
	std::uint8_t unk00[0xB8];
	ActorValueOwner78e940 avOwner;
};

extern float g_base78e940;
extern float g_offset78e940;
extern float g_exp78e940;
extern Player78e940* g_player78e940;

extern "C" void Function4454e0(std::uint32_t a_av, float* a_out0, float* a_out1, float* a_out2, float* a_out3);

void Function78e940(Holder_78e940* a_holder);
