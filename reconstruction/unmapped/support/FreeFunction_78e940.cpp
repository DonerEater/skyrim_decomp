// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x78e940 Function78e940
// Adapted bodies: none
// Function78e940, Vec3_78e940, Record_78e940, Holder_78e940, ActorValueOwner78e940, Player78e940, g_base78e940, g_offset78e940, g_exp78e940, g_player78e940, Function4454e0: GUESS(low) STANDIN
#include "FreeFunction_78e940.h"

#include <cmath>
#include <cstdint>

// 0x78e940
// Populates holder->record header and 18 skill curve entries from player actor values.
void Function78e940(Holder_78e940* a_holder)
{
	a_holder->record->field04 = g_base78e940 + g_offset78e940;

	for (std::uint32_t i = 0; i < 18; ++i) {
		std::uint32_t av = i + 6;
		float a = 1.0f;
		float b = 0.0f;
		float c = 1.0f;
		float d = 0.0f;
		Function4454e0(av, &a, &b, &c, &d);

		float val = g_player78e940->avOwner.GetBaseActorValue(av);
		float scaled;
		if (!(val >= 100.0f)) {
			scaled = std::pow(val, g_exp78e940) * c + d;
		} else {
			scaled = 0.0f;
		}

		Record_78e940* record = a_holder->record;
		record->points[i].x = val;
		record->points[i].z = scaled;
		record->weights[i] = 0;
	}
}
