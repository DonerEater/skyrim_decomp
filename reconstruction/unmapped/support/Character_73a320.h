// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; bsscript/GameFunctions_35cfa0.h, unmapped/support/Character_73a560.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x73a560 (reconstruction/unmapped/support/Character_73a560.cpp).
// kPackageType73a320, kProcedureType73a320: GUESS(low)
// handle, location, package, previous, target: GUESS(low) STANDIN; placeholder names
// ObjectRefHandle, native: from bsscript/GameFunctions_35cfa0.h, labelled there
// Function726fe0, CharacterFeedingProcess: from unmapped/support/Character_73a560.h; main also has 0x726fe0 as ActorProcess::Function726fe0
// Character, InitiateVampireFeedPackage_1406939B0, TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24); declared in unmapped/support/Character_73a560.h
// actor, furniture, dispatch, process, GetPackageBeforeFeeding, extra: from unmapped/support/Character_73a560.h, labelled there
// ApplyPackage, CharacterFeedingActor, CharacterFeedingLocation, CharacterFeedingPackage, CharacterFeedingTarget, ClearHeadTarget, CreatePackage, GetHandle, GetIndex, GetOptionA, GetOptionB, GetOptionC, InitiateDoNothingPackage, Interrupt, IsBlocked, IsInterruptPackage, RefreshTime, SavePackage, SetCount, SetLocReference, SetLocation, SetLocationType, SetRunOncePackage, SetTargReference, SetTarget, SetTargetType, feedingFlags, flags, procedureType: from unmapped/support/Character_73a560.h, labelled there
#pragma once

#include "../../bsscript/GameFunctions_35cfa0.h"
#include "Character_73a560.h"

// Package and procedure numbers this behaviour asks for.
constexpr unsigned int kPackageType73a320 = 37;
constexpr int kProcedureType73a320 = 27;
