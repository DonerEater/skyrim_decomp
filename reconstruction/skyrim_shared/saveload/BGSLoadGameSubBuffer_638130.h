// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// TESObjectREFR, BGSLoadGameSubBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESObjectREFR::LoadHavokData: SYMBOLS(tesv-2013-map)
// TESObjectREFR::LoadAnimation, BGSLoadGameSubBuffer::CreateLoadFormData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameSubBuffer::LoadAnimation, BGSLoadGameSubBuffer::LoadHavokData: GUESS(low)
// BGSSaveLoadBuffer, BGSSaveLoadBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameSubBuffer::buffer: CRASHLOGGER_PDB(59818@2026.10.24)
// g_text190c1b0: GUESS(low); data named after its use, with its address
// a_buffer, a_form: GUESS(low)
// BGSLoadGameSubBuffer::LoadAnimation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// BGSLoadGameSubBuffer::LoadHavokData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of LoadCharController, a sister function, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8 (CC0-1.0)
#pragma once

#include "BGSLoadGameBuffer_532c50.h"
#include "../forms/TESForm_532c50.h"

class TESObjectREFR : public TESForm
{
public:
    void LoadHavokData(BGSLoadFormBuffer* a_buffer);  // callee at 0x2e19a0
    void LoadAnimation(BGSLoadFormBuffer* a_buffer);  // callee at 0x2fc5e0
};

// Points to saved bytes.
struct BGSSaveLoadBuffer
{
    std::uint8_t* buffer;  // 00
};

// A part of a saved form that waits until its form can take it.
class BGSLoadGameSubBuffer
{
public:
    void LoadAnimation(TESForm* a_form);  // compared: 0x638130
    void LoadHavokData(TESForm* a_form);  // compared: 0x638300

private:
    void CreateLoadFormData(BGSLoadFormBuffer& a_buffer, TESForm* a_form);  // callee at 0x638680

    BGSSaveLoadBuffer buffer;  // 00
};
