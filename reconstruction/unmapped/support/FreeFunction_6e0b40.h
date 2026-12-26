// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Form_6e0b40, SaveLoadGame_6e0b40, DataHandler_6e0b40, TempObj_6e0b40, Listener_6e0b40, Entry_6e0b40, g_saveLoadGame_6e0b40, g_dataHandler_6e0b40, ResolveFormID_6e0b40, LookupByID_6e0b40, IsTemporaryFormID_6e0b40, InitFormD8_6e0b40, GetCount_6e0b40, BuildTemp_6e0b40, Function6e0b40: GUESS(low)
// BSSpinLock, BSSpinLockGuard: declared and labelled in bscore/BSSpinLockGuard_199fa0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_199fa0.h"

class Form_6e0b40 {
public:
    virtual ~Form_6e0b40();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void LoadGame(void* a_buf);  // +0x80

    std::uint8_t unk08[0x0C];   // 0x08
    std::uint32_t formID;       // 0x14
    std::uint8_t unk18[0x02];   // 0x18
    std::uint8_t formType;      // 0x1A
    std::uint8_t unk1B[0xBD];   // 0x1B
    std::int32_t unkD8;         // 0xD8
    std::int32_t refCountDC;    // 0xDC
};
static_assert(offsetof(Form_6e0b40, formID) == 0x14, "formID offset");
static_assert(offsetof(Form_6e0b40, formType) == 0x1A, "formType offset");
static_assert(offsetof(Form_6e0b40, unkD8) == 0xD8, "unkD8 offset");
static_assert(offsetof(Form_6e0b40, refCountDC) == 0xDC, "refCountDC offset");

struct SaveLoadGame_6e0b40;
struct DataHandler_6e0b40;

struct TempObj_6e0b40 {
    std::uint64_t unk00;  // 0x00
    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
};
static_assert(sizeof(TempObj_6e0b40) == 0x18, "TempObj_6e0b40 size");

class Listener_6e0b40 {
public:
    virtual ~Listener_6e0b40();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Notify(TempObj_6e0b40* a_temp);  // +0x38
};

struct Entry_6e0b40 {
    BSSpinLock lock;            // 0x00
    union {
        std::uint32_t formID;
        Form_6e0b40* form;
    };                          // 0x08
    Listener_6e0b40* listener;  // 0x10
    std::uint32_t unk18;        // 0x18
    std::int32_t index;         // 0x1C
    std::uint8_t unk20[0x0A];   // 0x20
    std::uint8_t flags;         // 0x2A
};
static_assert(offsetof(Entry_6e0b40, form) == 0x08, "form offset");
static_assert(offsetof(Entry_6e0b40, listener) == 0x10, "listener offset");
static_assert(offsetof(Entry_6e0b40, index) == 0x1C, "index offset");
static_assert(offsetof(Entry_6e0b40, flags) == 0x2A, "flags offset");

extern SaveLoadGame_6e0b40* g_saveLoadGame_6e0b40;
extern DataHandler_6e0b40* g_dataHandler_6e0b40;

std::uint32_t ResolveFormID_6e0b40(SaveLoadGame_6e0b40* a_mgr, std::uint32_t a_formID);  // callee at 0x6180b0
Form_6e0b40* LookupByID_6e0b40(std::uint32_t a_formID);                                   // callee at 0x1e5860
bool IsTemporaryFormID_6e0b40(DataHandler_6e0b40* a_handler, std::uint32_t a_formID);     // callee at 0x1c3680
void InitFormD8_6e0b40(Form_6e0b40* a_form, std::uint32_t a_arg);                         // callee at 0x49c530
std::int32_t GetCount_6e0b40(std::int32_t a_id);                                          // callee at 0x779d70
TempObj_6e0b40* BuildTemp_6e0b40(TempObj_6e0b40* a_out, void* a_buf, Form_6e0b40* a_form); // callee at 0x6e13b0

// Resolves or refreshes the entry's referenced form under its spin lock, clamps its index, and notifies its listener.
void Function6e0b40(Entry_6e0b40* a_self, void* a_buf);  // compared: 0x6e0b40
