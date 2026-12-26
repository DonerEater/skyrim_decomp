// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unit skyrim/ai/BGSProcedureFlightGrabExecState_46e340 and, for the location, skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0 of open pull request 4603 (commit b1d25081d4, same contributor, MIT), whose IAIWorldLocation and Function639b90 are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureWanderExecState: EXE_RTTI STANDIN; the compared function is slot 6 of the vftable
// BGSProcedureWanderExecState::SaveGame, location, unk10, unk14, pathRequest, unk20, hasLocation, stream, request, SaveRequest, a_stream, a_request, a_buffer, a_context: GUESS(low)
// IAIWorldLocation: EXE_RTTI STANDIN; that this member is one is a guess from the slots it calls
// IAIWorldLocation::GetTypeName, IAIWorldLocation::SaveGame: GUESS(low); slots 0x13 and 0x14, the second as in the merged unit skyrim/ai/BGSAIWorldLocationRefRadius_448760.h
// IAIWorldLocation::Slot01 to IAIWorldLocation::Slot12: GUESS(low); virtual slots whose names are unknown
// Function639b90, a_text, a_flags: GUESS(low); the name the merged unit skyrim_shared/world/TESObjectCELL_2c8010.h gives the callee
// IProcedureTreeExecState, BGSSaveGameBuffer, SaveValue, BSTSmartPointer, PathObject, BSPathingStreamWrite, WriteObject, PathingStreamSaveGame: from skyrim/ai/BGSProcedureFlightGrabExecState_46e340.h and the headers it includes, labelled there
// Adapted bodies: BGSProcedureWanderExecState::SaveGame, from BGSProcedureFlightGrabExecState::SaveGame (skyrim/ai/BGSProcedureFlightGrabExecState_46e340.cpp) and BGSProcedureDialogueActivateExecState::SaveGame (skyrim/ai/BGSProcedureDialogueActivateExecState_4632c0.cpp of open pull request 4603 (commit b1d25081d4, same contributor, MIT))
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSProcedureFlightGrabExecState_46e340.h"

// guess: writes a text. A free function, because the included buffer header does not declare it.
void Function639b90(BGSSaveGameBuffer* a_buffer, const char* a_text, std::uint32_t a_flags);  // compared callee: 0x639b90

// A place in the world that a package works with. Declared again: the merged headers of the class have none of the slots used here.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual void Slot07();                               // 07
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual void Slot0A();                               // 0A
    virtual void Slot0B();                               // 0B
    virtual void Slot0C();                               // 0C
    virtual void Slot0D();                               // 0D
    virtual void Slot0E();                               // 0E
    virtual void Slot0F();                               // 0F
    virtual void Slot10();                               // 10
    virtual void Slot11();                               // 11
    virtual bool Slot12();                               // 12
    virtual const char* const& GetTypeName();            // 13
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 14
};

// The state of a wander procedure. Declared again: the merged headers of the class have no save function.
class BGSProcedureWanderExecState : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer, void* a_context) override;  // compared: 0x495060

    IAIWorldLocation* location;     // 08
    std::uint32_t     unk10;        // 10
    std::uint32_t     unk14;        // 14
    PathObject*       pathRequest;  // 18
    std::uint8_t      unk20;        // 20
};
static_assert(offsetof(BGSProcedureWanderExecState, location) == 0x08, "BGSProcedureWanderExecState::location offset");
static_assert(offsetof(BGSProcedureWanderExecState, unk14) == 0x14, "BGSProcedureWanderExecState::unk14 offset");
static_assert(offsetof(BGSProcedureWanderExecState, pathRequest) == 0x18, "BGSProcedureWanderExecState::pathRequest offset");
static_assert(offsetof(BGSProcedureWanderExecState, unk20) == 0x20, "BGSProcedureWanderExecState::unk20 offset");
static_assert(sizeof(BGSProcedureWanderExecState) == 0x28, "the size the image's creator allocates");
