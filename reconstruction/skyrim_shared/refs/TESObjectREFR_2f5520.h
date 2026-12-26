// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// CrashLogger gives this address the name of an unrelated function, hkbGenerator::GetClassType; class and slot here come from the run-time type information
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraAnimNoteReceiver's constructor from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:5169
// ExtraAnimNoteReceiver, GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pReceiver: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IBSAnimNoteReceiver, BSAnimNote: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNoteReceiver, BSAnimNoteReceiver::BSAnimNoteReceiverType: EXE_RTTI; the type of the array names both
// Function2212d0, owner, receivers, a_note: GUESS(low); the names of the merged unit gamebryo/nianimation/BSAnimNoteReceiver_2212d0.h
// a_receiver, a_size: GUESS(low)
// BSExtraData, ExtraDataType, MemoryManager, NiTPrimitiveArray, ObjectRefHandle: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiTArray_150ed00.h"
#include "TESObjectREFR_194880.h"

class BSAnimNote;

class IBSAnimNoteReceiver
{
public:
    virtual ~IBSAnimNoteReceiver();                     // 00
    virtual void Function2212d0(BSAnimNote* a_note) = 0;  // 01
};

// Passes the notes of a reference's animations on to those who asked for them.
class BSAnimNoteReceiver : public IBSAnimNoteReceiver
{
public:
    // One who asked for notes; only its name is used here.
    struct BSAnimNoteReceiverType;

    // Receivers live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function2212d0(BSAnimNote* a_note) override;  // 01

    ObjectRefHandle                            owner;      // 08
    NiTPrimitiveArray<BSAnimNoteReceiverType*> receivers;  // 10
};
static_assert(offsetof(BSAnimNoteReceiver, receivers) == 0x10, "BSAnimNoteReceiver::receivers offset");
static_assert(sizeof(BSAnimNoteReceiver) == 0x28, "BSAnimNoteReceiver size");

// Keeps the note receiver of a reference.
class ExtraAnimNoteReceiver : public BSExtraData
{
public:
    // Keeps the given receiver.
    explicit ExtraAnimNoteReceiver(BSAnimNoteReceiver* a_receiver) : pReceiver(a_receiver) {}
    ~ExtraAnimNoteReceiver() override;       // 00
    ExtraDataType GetType() const override;  // 01

    BSAnimNoteReceiver* pReceiver;  // 10
};
static_assert(sizeof(ExtraAnimNoteReceiver) == 0x18, "ExtraAnimNoteReceiver size");
