// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ActorHandle, DialoguePackage, PlayerCharacter, a_target, a_package, closestConversation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckForClosestConversation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetDistanceBetweenSquared, a_other, a_ignoreDisabled, a_ignoreWorldspace, ActorPtr2676c0, Function7b9430, Function7b9450, a_speaker, unk030, g_player3230778: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "declarations/TESForm.h"

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    float GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPtr2676c0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// The package two actors follow while they talk to each other.
class DialoguePackage
{
public:
    ActorHandle Function7b9430() const;  // callee at 0x7b9430
    ActorHandle Function7b9450() const;  // callee at 0x7b9450
};

class PlayerCharacter : public Actor
{
public:
    void CheckForClosestConversation(Actor* a_speaker, Actor* a_target, DialoguePackage* a_package);  // compared: 0x7429c0

    std::uint8_t     unk030[0x690];        // 030
    DialoguePackage* closestConversation;  // 6C0
};

extern PlayerCharacter* g_player3230778;
