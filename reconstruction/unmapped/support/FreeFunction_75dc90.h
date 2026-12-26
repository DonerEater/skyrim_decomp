// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x75dc90.
// FormBase_75dc90, RefCountBase_75dc90, Actor_75dc90, RefPtr_75dc90, Player_75dc90, SetState_75dc90, ShowMessage_75dc90, g_timer_75dc90, g_player_75dc90, g_flag_75dc90, g_msgA_75dc90, g_msgB_75dc90, Function75dc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct FormBase_75dc90 {
    virtual void Slot00() = 0; virtual void Slot01() = 0; virtual void Slot02() = 0; virtual void Slot03() = 0;
    virtual void Slot04() = 0; virtual void Slot05() = 0; virtual void Slot06() = 0; virtual void Slot07() = 0;
    virtual void Slot08() = 0; virtual void Slot09() = 0; virtual void Slot0A() = 0; virtual void Slot0B() = 0;
    virtual void Slot0C() = 0; virtual void Slot0D() = 0; virtual void Slot0E() = 0; virtual void Slot0F() = 0;
    virtual void Slot10() = 0; virtual void Slot11() = 0; virtual void Slot12() = 0; virtual void Slot13() = 0;
    virtual void Slot14() = 0; virtual void Slot15() = 0; virtual void Slot16() = 0; virtual void Slot17() = 0;
    virtual void Slot18() = 0; virtual void Slot19() = 0; virtual void Slot1A() = 0; virtual void Slot1B() = 0;
    virtual void Slot1C() = 0; virtual void Slot1D() = 0; virtual void Slot1E() = 0; virtual void Slot1F() = 0;
    virtual void Slot20() = 0; virtual void Slot21() = 0; virtual void Slot22() = 0; virtual void Slot23() = 0;
    virtual void Slot24() = 0; virtual void Slot25() = 0; virtual void Slot26() = 0; virtual void Slot27() = 0;
    virtual void Slot28() = 0; virtual void Slot29() = 0; virtual void Slot2A() = 0; virtual void Slot2B() = 0;
    virtual void Slot2C() = 0; virtual void Slot2D() = 0; virtual void Slot2E() = 0; virtual void Slot2F() = 0;
    virtual void Slot30() = 0; virtual void Slot31() = 0; virtual void Slot32() = 0; virtual void Slot33() = 0;
    virtual void Slot34() = 0; virtual void Slot35() = 0; virtual void Slot36() = 0; virtual void Slot37() = 0;
    virtual void Slot38() = 0; virtual void Slot39() = 0; virtual void Slot3A() = 0; virtual void Slot3B() = 0;
    virtual void Slot3C() = 0; virtual void Slot3D() = 0; virtual void Slot3E() = 0; virtual void Slot3F() = 0;
    virtual void Slot40() = 0; virtual void Slot41() = 0; virtual void Slot42() = 0; virtual void Slot43() = 0;
    virtual void Slot44() = 0; virtual void Slot45() = 0; virtual void Slot46() = 0; virtual void Slot47() = 0;
    virtual void Slot48() = 0; virtual void Slot49() = 0; virtual void Slot4A() = 0; virtual void Slot4B() = 0;
    virtual void Slot4C() = 0; virtual void Slot4D() = 0; virtual void Slot4E() = 0; virtual void Slot4F() = 0;
    virtual void Slot50() = 0; virtual void Slot51() = 0; virtual void Slot52() = 0; virtual void Slot53() = 0;
    virtual void Slot54() = 0; virtual void Slot55() = 0; virtual void Slot56() = 0; virtual void Slot57() = 0;
    virtual void Slot58() = 0; virtual void Slot59() = 0; virtual void Slot5A() = 0; virtual void Slot5B() = 0;
    virtual void Slot5C() = 0; virtual void Slot5D() = 0; virtual void Slot5E() = 0; virtual void Slot5F() = 0;
    virtual void Slot60() = 0; virtual void Slot61() = 0; virtual void Slot62() = 0; virtual void Slot63() = 0;
    virtual void Slot64() = 0; virtual void Slot65() = 0; virtual void Slot66() = 0; virtual void Slot67() = 0;
    virtual void Slot68() = 0; virtual void Slot69() = 0; virtual void Slot6A() = 0; virtual void Slot6B() = 0;
    virtual void Slot6C() = 0; virtual void Slot6D() = 0; virtual void Slot6E() = 0; virtual void Slot6F() = 0;
    virtual void Slot70() = 0; virtual void Slot71() = 0; virtual void Slot72() = 0; virtual void Slot73() = 0;
    virtual void Slot74() = 0; virtual void Slot75() = 0; virtual void Slot76() = 0; virtual void Slot77() = 0;
    virtual void Slot78() = 0; virtual void Slot79() = 0; virtual void Slot7A() = 0; virtual void Slot7B() = 0;
    virtual void Slot7C() = 0; virtual void Slot7D() = 0; virtual void Slot7E() = 0; virtual void Slot7F() = 0;
    virtual void Slot80() = 0; virtual void Slot81() = 0; virtual void Slot82() = 0; virtual void Slot83() = 0;
    virtual void Slot84() = 0; virtual void Slot85() = 0; virtual void Slot86() = 0; virtual void Slot87() = 0;
    virtual void Slot88() = 0; virtual void Slot89() = 0; virtual void Slot8A() = 0; virtual void Slot8B() = 0;
    virtual void Slot8C() = 0; virtual void Slot8D() = 0; virtual void Slot8E() = 0; virtual void Slot8F() = 0;
    virtual void Slot90() = 0; virtual void Slot91() = 0; virtual void Slot92() = 0; virtual void Slot93() = 0;
    virtual void Slot94() = 0; virtual void Slot95() = 0; virtual void Slot96() = 0; virtual void Slot97() = 0;
    virtual void Slot98() = 0; virtual void Slot99() = 0; virtual void Slot9A() = 0; virtual void Slot9B() = 0;
    virtual void Slot9C() = 0; virtual void Slot9D() = 0; virtual void Slot9E() = 0; virtual void Slot9F() = 0;
    virtual void SlotA0() = 0; virtual void SlotA1() = 0; virtual void SlotA2() = 0; virtual void SlotA3() = 0;
    virtual void SlotA4() = 0; virtual void SlotA5() = 0; virtual void SlotA6() = 0; virtual void SlotA7() = 0;
    virtual void SlotA8() = 0; virtual void SlotA9() = 0; virtual void SlotAA() = 0; virtual void SlotAB() = 0;
    virtual void SlotAC() = 0; virtual void SlotAD() = 0; virtual void SlotAE() = 0; virtual void SlotAF() = 0;
    virtual void SlotB0() = 0; virtual void SlotB1() = 0; virtual void SlotB2() = 0; virtual void SlotB3() = 0;
    virtual void SlotB4() = 0; virtual void SlotB5() = 0; virtual void SlotB6() = 0; virtual void SlotB7() = 0;
    virtual void SlotB8() = 0; virtual void SlotB9() = 0; virtual void SlotBA() = 0; virtual void SlotBB() = 0;
    virtual void SlotBC() = 0; virtual void SlotBD() = 0; virtual void SlotBE() = 0; virtual void SlotBF() = 0;
    virtual void SlotC0() = 0; virtual void SlotC1() = 0; virtual void SlotC2() = 0; virtual void SlotC3() = 0;
    virtual void SlotC4() = 0; virtual void SlotC5() = 0; virtual void SlotC6() = 0; virtual void SlotC7() = 0;
    virtual void SlotC8() = 0; virtual void SlotC9() = 0; virtual void SlotCA() = 0; virtual void SlotCB() = 0;
    virtual void SlotCC() = 0; virtual void SlotCD() = 0; virtual void SlotCE() = 0; virtual void SlotCF() = 0;
    virtual void SlotD0() = 0; virtual void SlotD1() = 0; virtual void SlotD2() = 0; virtual void SlotD3() = 0;
    virtual void SlotD4() = 0; virtual void SlotD5() = 0; virtual void SlotD6() = 0; virtual void SlotD7() = 0;
    virtual void SlotD8() = 0; virtual void SlotD9() = 0; virtual void SlotDA() = 0; virtual void SlotDB() = 0;
    virtual void SlotDC() = 0; virtual void SlotDD() = 0; virtual void SlotDE() = 0; virtual void SlotDF() = 0;
    virtual void SlotE0() = 0; virtual void SlotE1() = 0; virtual void SlotE2() = 0; virtual void SlotE3() = 0;
    virtual void SlotE4() = 0;
    virtual void ActivateTarget() = 0;  // 0x728

    std::uint8_t bytes08[0x18];
};
static_assert(sizeof(FormBase_75dc90) == 0x20, "FormBase_75dc90 size");

struct RefCountBase_75dc90 {
    virtual void Slot00() = 0;
    virtual void DeleteThis() = 0;  // 0x08

    long refCount08;
};
static_assert(offsetof(RefCountBase_75dc90, refCount08) == 0x08, "RefCountBase_75dc90::refCount08 offset");

struct Actor_75dc90 : FormBase_75dc90, RefCountBase_75dc90 {
    void ActionA();

    std::uint8_t bytes30[0x98];
    std::uint32_t bits00 : 18;
    std::uint32_t state18 : 3;
};
static_assert(sizeof(Actor_75dc90) == 0xD0, "Actor_75dc90 size");

struct RefPtr_75dc90 {
    RefPtr_75dc90() : ptr(nullptr) {}
    ~RefPtr_75dc90()
    {
        if (ptr) {
            auto* const refObj = static_cast<RefCountBase_75dc90*>(ptr);
            // Atomically decrement the lower 10-bit reference count.
            if ((_InterlockedDecrement(&refObj->refCount08) & 0x3FF) == 0) {
                refObj->DeleteThis();
            }
        }
    }

    Actor_75dc90* ptr;
};
static_assert(sizeof(RefPtr_75dc90) == 0x08, "RefPtr_75dc90 size");

struct Player_75dc90 {
    bool GetTarget(RefPtr_75dc90* a_outTarget);
    void Notify(std::uint32_t a_code);
};

void SetState_75dc90(std::uint32_t a_state);
void ShowMessage_75dc90(const char* a_msg, const char* a_sound, bool a_cancel);

extern float g_timer_75dc90;
extern Player_75dc90* g_player_75dc90;
extern bool g_flag_75dc90;
extern const char* g_msgA_75dc90;
extern const char* g_msgB_75dc90;

/// Checks the cooldown timer and player target state, then triggers target activation and notifications or shows the fallback message.
void Function75dc90(void* a_unused);  // compared: 0x75dc90
