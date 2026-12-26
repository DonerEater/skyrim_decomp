// Source exposure: mixed (community declarations; unit declarations of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kError, a_str, a_stackID, a_severity, a_radius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the unit needs
// TES: EXE_RTTI
// Game::Functiona241a0, Game::Functiona24450, TES::Function1aa430, TES::Function1aa4b0, TESForm::Slot01..Slot27, TESForm::unk08, IVirtualMachine::Slot00, IVirtualMachine::Slot01, a_vm, a_stackId, a_base, a_x, a_y, a_z, a_form, a_searchFrom, a_result, result, found, searchFrom, handle: GUESS(low)
// Game: GUESS(low); the script functions of the game type
// NiPoint3: from reconstruction/unmapped/support/NiPoint3_1a18a0.h, labelled there
// g_tes32303b8, g_invalidHandle219e55c, g_text199f740: GUESS(low); the logged text stays in the image
// BSPointerHandle, BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from reconstruction/skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../unmapped/support/NiPoint3_1a18a0.h"

// Partial view of the form base: the virtual slot the check calls.
class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual bool Slot27();  // 27

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

enum class Severity : std::uint32_t
{
    kError = 2
};

class IVirtualMachine
{
public:
    virtual void Slot00();                                                                     // 00
    virtual void Slot01();                                                                     // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

// The two searches that the script functions call.
class TES
{
public:
    bool Function1aa430(TESForm* a_form, const NiPoint3* a_searchFrom, float a_radius,
                        NiPointer<TESObjectREFR>& a_result);  // compared callee: 0x1aa430
    bool Function1aa4b0(TESForm* a_form, const NiPoint3* a_searchFrom, float a_radius,
                        NiPointer<TESObjectREFR>& a_result);  // compared callee: 0x1aa4b0
};

extern TES*                g_tes32303b8;
extern const std::uint32_t g_invalidHandle219e55c;
extern const char          g_text199f740[];  // the message for a missing or unusable base form

// The script functions of the game type.
class Game
{
public:
    static TESObjectREFR* Functiona241a0(IVirtualMachine* a_vm, std::uint32_t a_stackId, void*, TESForm* a_base, float a_x,
                                         float a_y, float a_z, float a_radius);
    static TESObjectREFR* Functiona24450(IVirtualMachine* a_vm, std::uint32_t a_stackId, void*, TESForm* a_base, float a_x,
                                         float a_y, float a_z, float a_radius);
};
