// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below.
// Setting, Setting::Data, Setting::Data::f, Setting::data, Setting::name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// g_fAIDistanceRadiusMinLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the setting that the adapted body reads at these places
// PackageLocation::IsAtLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in PackageLocation_4a4c30.h
// a_actor, a_radius, actorCell, atLocation, cell, form, radius, world, angle, target: GUESS(low) STANDIN; placeholder names
// NiPoint3, Cell, TESForm, GetFormType, parentCell, GetLinkedRef, GetDistanceBetweenSquared, Function303b30, GetWorldSpace, GetEditorLocation2, Function303b60, DistanceSquaredTo, Function303b00, IsInteriorCell, TESObjectCELL, g_pointOrigin331c458, ObjectRefHandlePtr, FormType, TESWorldSpace, TESObjectREFR, Actor: from unmapped/support/PackageLocation_4a4c30.h, labelled there
#pragma once

#include <cstdint>

#include "PackageLocation_4a4c30.h"

// A setting that the game reads from its configuration.
class Setting
{
public:
    union Data
    {
        float f;
    };

    virtual ~Setting();  // 00

    Data  data;  // 08
    char* name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// The smallest radius that counts for a location.
extern Setting g_fAIDistanceRadiusMinLocation;
