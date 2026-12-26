// Source exposure: mixed (the pinned image listing; community headers; sibling names through the included header; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor673760, Actor673760::CanPlayIdle673760, Actor673760::unk00, Actor673760::baseObject, Form673760, IdleRoots673760, IdleRoots673760::idles00, IdleRoots673760::idles20, IdleRegistry673760, IdleRegistry673760::Function3b8da0, a_form, a_idle, roots: GUESS(low) STANDIN
// g_registry66f700: GUESS(low) STANDIN; as in unmapped/support/Finder_66f700.h, typed here by the function used
// TESIdleForm, NiFormArray: declared in skyrim_shared/forms/TESIdleForm_3b7e00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESIdleForm_3b7e00.h"

class Form673760;

// The top idles that belong to one form, in two lists.
struct IdleRoots673760
{
    NiFormArray idles00;  // 00
    NiFormArray idles20;  // 20
};

class IdleRegistry673760
{
public:
    IdleRoots673760* Function3b8da0(Form673760* a_form);  // callee at 0x3b8da0
};

extern IdleRegistry673760* g_registry66f700;  // data at 0x21a05f0

// Partial view of an actor.
class Actor673760
{
public:
    bool CanPlayIdle673760(TESIdleForm* a_idle);  // compared: 0x673760

    std::uint8_t unk00[0x40];  // 00
    Form673760*  baseObject;   // 40
};
static_assert(offsetof(Actor673760, baseObject) == 0x40, "baseObject offset");
