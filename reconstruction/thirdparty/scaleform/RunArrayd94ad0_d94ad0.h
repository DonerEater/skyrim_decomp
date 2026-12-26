// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; EntryArrayd911e0::Functiond91640 is repeated from, and the first part follows, the merged EntryArrayd911e0 (thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RunArrayd94ad0, RunArrayd94ad0::Functiond94ad0, RunArrayd94ad0::Functiond9c710, Rund94ad0, Rund94ad0::start, Rund94ad0::length, Rund94ad0::format: GUESS(low) STANDIN
// Formatd94ad0, Formatd94ad0::object, Formatd94ad0::unk08, Formatd94ad0::unk0C, FormatObjectd94ad0, FormatObjectd94ad0::AddRef, FormatRefd94ad0, FormatRefd94ad0::FormatRefd94ad0, FormatRefd94ad0::~FormatRefd94ad0, FormatRefd94ad0::object: GUESS(low) STANDIN
// a_other, a_key, a_amount, a_format, a_run, cursor, entry, run, key, low, high, below, middle, order: GUESS(low)
// GFxEditTextCharacter and its nested types: from thirdparty/scaleform/GFxEditTextCharacter_d911e0.h; GRefCountNTSImpl: from GRefCountNTSImpl.h; labelled there
// Adapted bodies: EntryArrayd911e0::Functiond91640, repeated from thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp (CC0-1.0); the shift of the entries in RunArrayd94ad0::Functiond94ad0, from GFxEditTextCharacter::EntryArrayd911e0::Functiond911e0 (thirdparty/scaleform/GFxEditTextCharacter_d911e0.cpp, CC0-1.0).
#pragma once

#include "GFxEditTextCharacter_d911e0.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// A counted object, presumably a text format.
class FormatObjectd94ad0 : public GRefCountNTSImpl
{
public:
    // Counts one more reference.
    void AddRef() { ++_refCount; }
};

// Holds one reference to a counted object.
class FormatRefd94ad0
{
public:
    // Shares the object of another reference.
    FormatRefd94ad0(const FormatRefd94ad0& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef();
        }
        object = a_other.object;
    }
    // Gives the reference back.
    ~FormatRefd94ad0()
    {
        if (object) {
            object->Release();
        }
    }

    FormatObjectd94ad0* object;  // 00
};

// What a run carries besides its place: a counted object and two numbers.
struct Formatd94ad0
{
    FormatRefd94ad0 object;  // 00
    std::uint32_t   unk08;   // 08
    std::uint32_t   unk0C;   // 0C
};
static_assert(sizeof(Formatd94ad0) == 0x10, "Formatd94ad0 size");

// One entry of the array, with typed members in place of the two unused words of Entryd911e0.
struct Rund94ad0
{
    std::int64_t start;   // 00
    std::int64_t length;  // 08
    Formatd94ad0 format;  // 10
};
static_assert(sizeof(Rund94ad0) == sizeof(GFxEditTextCharacter::Entryd911e0), "a run is one entry");

// The merged entry array with the two functions that take a format.
struct RunArrayd94ad0 : public GFxEditTextCharacter::EntryArrayd911e0
{
    // Makes room for new text at the key and sets its format.
    void Functiond94ad0(std::int64_t a_key, std::int64_t a_amount, const Formatd94ad0& a_format);  // compared: 0xd94ad0

    // Presumably sets the format of the range that the run covers; callee at 0xd9c710, declared only.
    void Functiond9c710(const Rund94ad0& a_run);
};
