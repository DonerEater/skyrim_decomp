// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp:106
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::InitChildActivates, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp (CC0-1.0).
// TESForm, TESObjectCELL, TESObjectREFR, ExtraDataList, parentCell, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::InitChildActivates, TESObjectREFR::Activate: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActivateRefChildren, REF_ACTIVATE_DATA, reference, delay, BSSimpleList, m_item, m_pkNext: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandle, RefrPointer: STANDIN GUESS(low); short names for the smart pointer of the shared header
// FormView, GetFormFlag, GetFormTypeByte: GUESS(low)
// GetActivateDelay168730, HasFlag172810, GetHandle2f60c0, AddDelayedActivator2d9bd0, kActivatorFlag, unk00, unk030, unk068, a_arg1, a_arg2: GUESS(low)
// a_object, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form header; the names of its members are those of the community headers.
class FormView : public TESForm
{
public:
    bool GetFormFlag(std::uint32_t a_bit) const { return ((*reinterpret_cast<const std::uint32_t*>(&unknown08[0x8]) >> a_bit) & 1) != 0; }
    std::uint8_t GetFormTypeByte() const { return unknown08[0x12]; }
};

class TESBoundObject;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A reference that is activated together with its parent, after a delay in seconds.
struct REF_ACTIVATE_DATA
{
    ObjectRefHandle reference;  // 0
    float           delay;      // 4
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

// The first item is held in place; the others follow in nodes of the same class.
template <class T>
struct BSSimpleList
{
    bool IsEmpty() const { return !m_pkNext && !m_item; }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class ExtraDataList
{
public:
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateRefChildren();                        // callee at 0x168b00
    float                             GetActivateDelay168730(TESObjectREFR* a_parent);
    bool                              HasFlag172810(std::uint32_t a_flag);

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectCELL
{
public:
    void AddDelayedActivator2d9bd0(const ObjectRefHandle& a_reference);
};

class TESObjectREFR : public FormView, public BSHandleRefObject
{
public:
    void InitChildActivates(TESObjectREFR* a_activator);

    bool            Activate(TESObjectREFR* a_activator, std::uint8_t a_arg1, TESBoundObject* a_object, std::int32_t a_count, bool a_arg2);  // callee at 0x2f11b0
    ObjectRefHandle GetHandle2f60c0();

    std::uint8_t   unk030[0x30];  // 030
    TESObjectCELL* parentCell;    // 060
    std::uint64_t  unk068;        // 068
    ExtraDataList  extraList;     // 070
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
