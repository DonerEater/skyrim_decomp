// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSSpinLockGuard from bscore/BSSpinLockGuard_199fa0.h; GPtr and BSScaleformManager pattern from bsscaleform/FreeFunction_1178880.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Viewport_11798b0, Renderer_11798b0, Wrapper_11798b0, Entry_11798b0, Manager_11798b0, GRefCountNTSImpl_11798b0, GPtr_11798b0, GFxDrawTextManager_11798b0, BSScaleformManager_11798b0, BeginDraw_1180d70, EndDraw_1181bb0, CopyTextManager, GetManager_11784f0, g_width_33363cc, g_height_33363d0, g_scaleformManager_369b060, Function11798b0, object: GUESS(low) STANDIN
// Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GRefCountNTSImpl, BSScaleformManager, GFxDrawTextManager: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard, BSSpinLock: from the included header ../../bscore/BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

struct Viewport_11798b0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    float         unk28;  // 28
    float         unk2C;  // 2C
    std::uint32_t unk30;  // 30
};
static_assert(sizeof(Viewport_11798b0) == 0x34, "Viewport_11798b0 size");

struct GRefCountNTSImpl_11798b0
{
    void Release();  // callee: 0xcf3270
};

template <class T>
struct GPtr_11798b0
{
    GPtr_11798b0() : object(nullptr) {}

    ~GPtr_11798b0()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

struct GFxDrawTextManager_11798b0 : public GRefCountNTSImpl_11798b0
{
    void BeginDraw_1180d70(const Viewport_11798b0* a_viewport);  // callee: 0x1180d70
    void EndDraw_1181bb0();                                      // callee: 0x1181bb0
};

struct BSScaleformManager_11798b0
{
    void CopyTextManager(GPtr_11798b0<GFxDrawTextManager_11798b0>& a_target);  // callee: 0x1170350
};

struct Renderer_11798b0
{
    virtual void Slot00();  // 00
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
    virtual void Slot22();  // 22 (0x110)
};

struct Wrapper_11798b0
{
    std::uint8_t      unk00[0x40];  // 00
    Renderer_11798b0* renderer;     // 40
};
static_assert(offsetof(Wrapper_11798b0, renderer) == 0x40, "Wrapper_11798b0::renderer offset");

struct Entry_11798b0
{
    Wrapper_11798b0* wrapper;  // 00
};

struct Manager_11798b0
{
    std::uint8_t    unk00[0x20];  // 00
    Entry_11798b0** items;        // 20
    std::uint8_t    unk28[0x08];  // 28
    std::uint32_t   count;        // 30
    std::uint8_t    unk34[0x04];  // 34
    BSSpinLock      lock;         // 38
};
static_assert(offsetof(Manager_11798b0, items) == 0x20, "Manager_11798b0::items offset");
static_assert(offsetof(Manager_11798b0, count) == 0x30, "Manager_11798b0::count offset");
static_assert(offsetof(Manager_11798b0, lock) == 0x38, "Manager_11798b0::lock offset");

extern BSScaleformManager_11798b0* g_scaleformManager_369b060;
extern std::uint32_t               g_width_33363cc;
extern std::uint32_t               g_height_33363d0;

Manager_11798b0* GetManager_11784f0(bool a_create);  // callee: 0x11784f0

void Function11798b0();  // compared: 0x11798b0
