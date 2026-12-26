// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140d60000_e_f4_mbstarray.cpp:318 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_e_f4_mbstarray.cpp:318
// 0x670c60 Actor::Actor
// Adapted bodies: Actor::Actor, from f4blk_140d60000_e_f4_mbstarray.cpp:318.
#include "Actor_670c60.h"

// Makes an actor with empty members, then lets the shared routine set the rest.
Actor::Actor(bool abAddToProcessList) : dialogueItemTarget(0), currentCombatTarget(0), myKiller(0), unk1F0(0), unk27B_1(false), unk27B_2(false)
{
    ConstructorInitialize(abAddToProcessList);
}
