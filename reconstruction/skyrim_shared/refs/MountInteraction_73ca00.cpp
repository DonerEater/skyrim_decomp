// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h (the constructor of the reserving array); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x73ca00 MountInteraction::MountInteraction
// CI hash: 0x73ca00 ??0MountInteraction@@QEAA@PEAVActor@@PEAVTESObjectREFR@@@Z
// Adapted bodies: the constructor of the reserving array, from 0x469ee0 (skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h)
#include "MountInteraction_73ca00.h"

// The interaction of an actor with a mount, with room for two entries.
MountInteraction::MountInteraction(Actor* a_actor, TESObjectREFR* a_mount) : RefrInteraction(a_actor, a_mount), entries(2)
{
}
