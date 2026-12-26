// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_473420::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base object at 0x40 as in RE/T/TESObjectREFR.h
// BGSProcedureGuard_473420, TESForm_473420, TESObjectREFR_473420, ObjectRefHandle_473420, ProcedureTarget_473420, ProcedureContext_473420, ProcedureNode_473420, FormList_473420: GUESS(low) STANDIN; partial views, the first named after the neighbouring BGSProcedureGuard code with the unit suffix
// BGSProcedureGuard_473420::Function473420, BGSProcedureGuard_473420::Function48, BGSProcedureGuard_473420::Slot01 to BGSProcedureGuard_473420::Slot08, ProcedureTarget_473420::Slot01 to ProcedureTarget_473420::Slot10, ProcedureTarget_473420::GetForm40, ProcedureTarget_473420::GetHandle88, ProcedureTarget_473420::IsReady90, ProcedureContext_473420::unk00, ProcedureContext_473420::target, ProcedureNode_473420::unk00, ProcedureNode_473420::context, FormList_473420::Function320140, TESForm_473420::unk08, TESObjectREFR_473420::unk30, RefPtr17ed00_473420, a_node, a_list, a_form: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm_473420
{
public:
    virtual ~TESForm_473420();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_473420) == 0x20, "TESForm_473420 size");

class TESObjectREFR_473420 : public TESForm_473420, public BSHandleRefObject
{
public:
    std::uint8_t    unk30[0x10];      // 30
    TESForm_473420* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR_473420, objectReference) == 0x40, "TESObjectREFR_473420::objectReference offset");

using ObjectRefHandle_473420 = BSPointerHandle<TESObjectREFR_473420>;
using RefPtr17ed00_473420 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_473420>>;

// guess: what the procedure works on; it names either a placed reference or a form.
class ProcedureTarget_473420
{
public:
    virtual ~ProcedureTarget_473420();             // 00
    virtual void Slot01();                         // 01
    virtual void Slot02();                         // 02
    virtual void Slot03();                         // 03
    virtual void Slot04();                         // 04
    virtual void Slot05();                         // 05
    virtual void Slot06();                         // 06
    virtual void Slot07();                         // 07
    virtual TESForm_473420* GetForm40();           // 08
    virtual void Slot09();                         // 09
    virtual void Slot0A();                         // 0A
    virtual void Slot0B();                         // 0B
    virtual void Slot0C();                         // 0C
    virtual void Slot0D();                         // 0D
    virtual void Slot0E();                         // 0E
    virtual void Slot0F();                         // 0F
    virtual void Slot10();                         // 10
    virtual ObjectRefHandle_473420 GetHandle88();  // 11
    virtual bool IsReady90();                      // 12
};

struct ProcedureContext_473420
{
    std::uint8_t            unk00[0x8];  // 00
    ProcedureTarget_473420* target;      // 08
};

struct ProcedureNode_473420
{
    std::uint8_t             unk00[0x8];  // 00
    ProcedureContext_473420* context;     // 08
};

class FormList_473420
{
public:
    // Index of the form in the list, or a negative value when it is absent.
    std::int32_t Function320140(TESForm_473420* a_form) const;
};

class BGSProcedureGuard_473420
{
public:
    virtual ~BGSProcedureGuard_473420();                  // 00
    virtual void Slot01();                                // 01
    virtual void Slot02();                                // 02
    virtual void Slot03();                                // 03
    virtual void Slot04();                                // 04
    virtual void Slot05();                                // 05
    virtual void Slot06();                                // 06
    virtual void Slot07();                                // 07
    virtual void Slot08();                                // 08
    virtual void Function48(ProcedureNode_473420* a_node);  // 09

    bool Function473420(ProcedureNode_473420* a_node, const FormList_473420* a_list);  // compared: 0x473420
};
