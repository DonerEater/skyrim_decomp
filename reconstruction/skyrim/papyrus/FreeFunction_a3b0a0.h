// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESForm, TESLevCharacter, TESLevSpell, TESLeveledList: STANDIN EXE_RTTI; only what the two callbacks use is declared; declared again because the merged headers of these classes cannot be included beside FreeFunction_a3b180.h
// VM, VM::TraceStack: GUESS(low) STANDIN; IVirtualMachine and its TraceStack in CommonLibSSE-NG; only the slots up to the one that is called
// TESForm::formType, GetCanContainFormsOfType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WritePapyrusLog: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiona3b0a0, Functiona3c230, a_vm, a_stackId, a_self, a_form, a_level: GUESS(low)
// AddForm_1ea230, leveledList, kSeverityError: GUESS(low)
// g_msgBadType19a5f08, g_msgBadType19a64c8, g_msgNullForm19a5f38: GUESS(low); texts of the image, named by address
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk00, unk08, a_message, a_owner, a_count, a_severity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/papyrus/FreeFunction_a3c310.h"

// The script machine that runs the callbacks.
class VM
{
public:
    virtual ~VM();                                                                                        // 00
    virtual void Slot01();                                                                                // 01
    virtual void TraceStack(const char* a_message, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
};

// Any record of the game; partial view.
class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// The entries of a leveled list; partial view.
class TESLeveledList
{
public:
    virtual ~TESLeveledList();                                          // 00
    virtual void Slot01();                                              // 01
    virtual void Slot02();                                              // 02
    virtual void Slot03();                                              // 03
    virtual void Slot04();                                              // 04
    virtual void Slot05();                                              // 05
    virtual void Slot06();                                              // 06
    virtual bool GetCanContainFormsOfType(std::uint8_t a_type) const;  // 07

    // Appends an entry. The merged FreeFunction_a3b920.h declares the same function as AddFormImpl with its own types.
    void AddForm_1ea230(void* a_owner, std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form);  // callee at 0x1ea230

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

// A list that an actor is picked from; partial view.
class TESLevCharacter
{
public:
    std::uint8_t   unk00[0x30];  // 00
    TESLeveledList leveledList;  // 30
};
static_assert(offsetof(TESLevCharacter, leveledList) == 0x30, "TESLevCharacter::leveledList offset");

// A list that a spell is picked from; partial view.
class TESLevSpell
{
public:
    std::uint8_t   unk00[0x30];  // 00
    TESLeveledList leveledList;  // 30
};
static_assert(offsetof(TESLevSpell, leveledList) == 0x30, "TESLevSpell::leveledList offset");

constexpr std::uint32_t kSeverityError = 2;  // how serious the two messages are

// Writes a message about a form to the script log.
void WritePapyrusLog(TESForm* a_form, const char* a_message, VM* a_vm, std::uint32_t a_stackId, std::uint32_t a_severity);  // callee at 0x9cf6e0

extern const char g_msgBadType19a5f08[];   // the message that an actor list cannot hold the form
extern const char g_msgBadType19a64c8[];   // the message that a spell list cannot hold the form
extern const char g_msgNullForm19a5f38[];  // the message that there is no form

// The script functions that add a form to a leveled list of actors or of spells.
void Functiona3b0a0(VM* a_vm, std::uint32_t a_stackId, TESLevCharacter* a_self, TESForm* a_form, std::uint32_t a_level);  // compared: 0xa3b0a0
void Functiona3c230(VM* a_vm, std::uint32_t a_stackId, TESLevSpell* a_self, TESForm* a_form, std::uint32_t a_level);      // compared: 0xa3c230
