// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR_302ef0::extraList, ExtraDataList_302ef0::data, ExtraDataList_302ef0::presence, ExtraDataList_302ef0::lock, TESObjectREFR_302ef0::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); extraList at 0x70 and the list's virtual destructor, data, presence and lock, which that version of the game has at 0x18, as in RE/T/TESObjectREFR.h and RE/E/ExtraDataList.h; NG returns the handle by value, here it fills a_out and returns it, the form the merged unit bscore/TaskQueueInterface_6694c0.h gives the call at 0x2f60c0
// TESObjectREFR_302ef0, TESForm_302ef0, ExtraDataList_302ef0, BSExtraData_302ef0, PresenceBitfield_302ef0, ObjectRefHandle_302ef0: GUESS(low) STANDIN; partial views named after the community classes, with the unit suffix
// TESObjectREFR_302ef0::Function302ef0, TESForm_302ef0::unk08, TESObjectREFR_302ef0::unk30, ExtraDataList_302ef0::Function165560, ExtraDataList_302ef0::Function165ad0, ExtraDataList_302ef0::Function165660, RefPtr17ed00_302ef0, RefPtr17ebe0_302ef0, a_handle, a_unlinkPrevious, a_out: GUESS(low)
// BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESObjectREFR_302ef0;
class BSExtraData_302ef0;
struct PresenceBitfield_302ef0;

using ObjectRefHandle_302ef0 = BSPointerHandle<TESObjectREFR_302ef0>;

class ExtraDataList_302ef0
{
public:
    virtual ~ExtraDataList_302ef0();  // 00

    // guess: reads the handle of the reference this list links to
    void Function165560(ObjectRefHandle_302ef0& a_out) const;
    // guess: drops the given reference from this list's links
    void Function165ad0(const ObjectRefHandle_302ef0& a_handle);
    // guess: stores the handle of the reference this list links to
    void Function165660(const ObjectRefHandle_302ef0& a_handle);

    BSExtraData_302ef0*      data;      // 08
    PresenceBitfield_302ef0* presence;  // 10
    BSReadWriteLock          lock;      // 18
};
static_assert(sizeof(ExtraDataList_302ef0) == 0x20, "ExtraDataList_302ef0 size");

class TESForm_302ef0
{
public:
    virtual ~TESForm_302ef0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_302ef0) == 0x20, "TESForm_302ef0 size");

class TESObjectREFR_302ef0 : public TESForm_302ef0, public BSHandleRefObject
{
public:
    void Function302ef0(const ObjectRefHandle_302ef0& a_handle, bool a_unlinkPrevious);  // compared: 0x302ef0

    ObjectRefHandle_302ef0* CreateRefHandle(ObjectRefHandle_302ef0* a_out);  // callee: 0x2f60c0

    std::uint8_t         unk30[0x40];  // 30
    ExtraDataList_302ef0 extraList;    // 70
};
static_assert(offsetof(TESObjectREFR_302ef0, extraList) == 0x70, "TESObjectREFR_302ef0::extraList offset");

using RefPtr17ed00_302ef0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_302ef0>>;
using RefPtr17ebe0_302ef0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_302ef0>>;
