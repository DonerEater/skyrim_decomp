// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function852730, FormBase_852730, Actor_852730, ActorSmartPtr_852730, Entry_852730, EntryList_852730, Subject_852730, Owner_852730, CheckEntry_852730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_852730 {
public:
    virtual ~FormBase_852730();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_852730) == 0x20, "FormBase_852730 size");

class Actor_852730 : public FormBase_852730, public BSHandleRefObject {
public:
};

using ActorSmartPtr_852730 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_852730>>;

struct Entry_852730 {
    BSPointerHandle<Actor_852730> handle;
    std::uint8_t unk04[0xA4];
};
static_assert(sizeof(Entry_852730) == 0xA8, "Entry_852730 size");

struct EntryList_852730 {
    std::uint64_t unk00;
    Entry_852730* entries;
    std::uint64_t unk10;
    std::uint32_t count;
};
static_assert(offsetof(EntryList_852730, entries) == 0x08, "entries offset");
static_assert(offsetof(EntryList_852730, count) == 0x18, "count offset");

class Subject_852730 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V0A(); virtual void V0B();
    virtual void V0C(); virtual void V0D(); virtual void V0E(); virtual void V0F();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V1A(); virtual void V1B();
    virtual void V1C(); virtual void V1D(); virtual void V1E(); virtual void V1F();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V2A(); virtual void V2B();
    virtual void V2C(); virtual void V2D(); virtual void V2E(); virtual void V2F();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V3A(); virtual void V3B();
    virtual void V3C(); virtual void V3D(); virtual void V3E(); virtual void V3F();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V4A(); virtual void V4B();
    virtual void V4C(); virtual void V4D(); virtual void V4E(); virtual void V4F();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(); virtual void V59(); virtual void V5A(); virtual void V5B();
    virtual void V5C(); virtual void V5D(); virtual void V5E(); virtual void V5F();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63();
    virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V6A(); virtual void V6B();
    virtual void V6C(); virtual void V6D(); virtual void V6E(); virtual void V6F();
    virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73();
    virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual void V78(); virtual void V79(); virtual void V7A(); virtual void V7B();
    virtual void V7C(); virtual void V7D(); virtual void V7E(); virtual void V7F();
    virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87();
    virtual void V88(); virtual void V89(); virtual void V8A(); virtual void V8B();
    virtual void V8C(); virtual void V8D(); virtual void V8E(); virtual void V8F();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93();
    virtual void V94(); virtual void V95(); virtual void V96(); virtual void V97();
    virtual void V98(); virtual void V99(); virtual void V9A(); virtual void V9B();
    virtual void V9C(); virtual void V9D(); virtual void V9E(); virtual void V9F();
    virtual void VA0(); virtual void VA1(); virtual void VA2(); virtual void VA3();
    virtual void VA4(); virtual void VA5(); virtual void VA6(); virtual void VA7();
    virtual void VA8(); virtual void VA9(); virtual void VAA(); virtual void VAB();
    virtual void VAC(); virtual void VAD(); virtual void VAE(); virtual void VAF();
    virtual void VB0(); virtual void VB1(); virtual void VB2(); virtual void VB3();
    virtual void VB4(); virtual void VB5(); virtual void VB6(); virtual void VB7();
    virtual void VB8(); virtual void VB9(); virtual void VBA(); virtual void VBB();
    virtual void VBC(); virtual void VBD(); virtual void VBE(); virtual void VBF();
    virtual void VC0(); virtual void VC1(); virtual void VC2(); virtual void VC3();
    virtual void VC4(); virtual void VC5(); virtual void VC6(); virtual void VC7();
    virtual void VC8(); virtual void VC9(); virtual void VCA(); virtual void VCB();
    virtual void VCC(); virtual void VCD(); virtual void VCE(); virtual void VCF();
    virtual void VD0(); virtual void VD1(); virtual void VD2(); virtual void VD3();
    virtual EntryList_852730* GetEntryList();
};

class Owner_852730;

extern bool CheckEntry_852730(Owner_852730* owner, const void* arg, Actor_852730* actor);

bool Function852730(Owner_852730* owner, const void* arg, Subject_852730* subject);
