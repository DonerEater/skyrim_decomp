// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e2110, RefObject_6e2110, AttackData_6e2110, AttackDataPtr_6e2110, AttackDataMap_6e2110, Race_6e2110, Data160_6e2110, ActorValueOwner_6e2110, Form_6e2110, Actor_6e2110, ActionData_6e2110, Function98dbe0, TestBit_6e2110, g_player_31df300: GUESS(low) STANDIN
// DeleteThis, GetAttackData, GetStaminaCost, GetActorValue, Slot00, Slot103, get, refCount08, flags28, ptr, attackDataMap130, unk00, unk08, unk1A, unk28, unk38, unk40, unk42, unk43, unkB8, unk160, formType1A, race40, avOwnerB8, data160, form08, event28, a_self, a_data, a_event, a_out, a_attackData, a_av, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObject_6e2110
{
public:
    virtual ~RefObject_6e2110();  // 00
    virtual void DeleteThis();    // 01 (+0x08)

    // volatile: atomic reference count modified via _InterlockedDecrement
    volatile long refCount08;  // 08
};
static_assert(offsetof(RefObject_6e2110, refCount08) == 0x08, "RefObject_6e2110::refCount08 offset");

class AttackData_6e2110 : public RefObject_6e2110
{
public:
    std::uint8_t  unk10[0x18];  // 10
    std::uint32_t flags28;      // 28
};
static_assert(offsetof(AttackData_6e2110, flags28) == 0x28, "AttackData_6e2110::flags28 offset");

class AttackDataPtr_6e2110
{
public:
    AttackDataPtr_6e2110() : ptr(nullptr) {}
    ~AttackDataPtr_6e2110()
    {
        AttackData_6e2110* const held = ptr;
        if (held) {
            // intrinsic: atomic reference count decrement shared across threads
            const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&held->refCount08));
            if (count == 0) {
                held->DeleteThis();
            }
        }
    }

    AttackData_6e2110* get() const { return ptr; }
    AttackData_6e2110* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    AttackData_6e2110* ptr;  // 00
};

struct AttackDataMap_6e2110
{
    bool GetAttackData(const void* a_event, AttackDataPtr_6e2110& a_out);  // external: 0x44ab10

    std::uint64_t unk00;  // 00
};

struct Race_6e2110
{
    std::uint8_t          unk00[0x130];     // 00
    AttackDataMap_6e2110* attackDataMap130;  // 130
};
static_assert(offsetof(Race_6e2110, attackDataMap130) == 0x130, "Race_6e2110::attackDataMap130 offset");

struct Data160_6e2110
{
    std::uint8_t unk00[0x42];  // 00
    std::uint8_t unk42;        // 42
    std::uint8_t unk43;        // 43
};
static_assert(offsetof(Data160_6e2110, unk42) == 0x42, "Data160_6e2110::unk42 offset");
static_assert(offsetof(Data160_6e2110, unk43) == 0x43, "Data160_6e2110::unk43 offset");

class ActorValueOwner_6e2110
{
public:
    virtual void  Slot00();                          // 00
    virtual float GetActorValue(std::uint32_t a_av); // 01 (+0x08)

    float GetStaminaCost(AttackData_6e2110* a_attackData);  // external: 0x41f760
};

class Form_6e2110
{
public:
    virtual ~Form_6e2110();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType1A;   // 1A
};
static_assert(offsetof(Form_6e2110, formType1A) == 0x1A, "Form_6e2110::formType1A offset");

class Actor_6e2110 : public Form_6e2110
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7();
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF();
    virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF();
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2(); virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6(); virtual void SlotF7();
    virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB(); virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF();
    virtual void Slot100(); virtual void Slot101(); virtual void Slot102();
    virtual bool Slot103();  // 103 (+0x818)

    std::uint8_t           unk20[0x20];  // 20
    Race_6e2110*           race40;       // 40
    std::uint8_t           unk48[0x70];  // 48
    ActorValueOwner_6e2110 avOwnerB8;    // B8
    std::uint8_t           unkC0[0xA0];  // C0
    Data160_6e2110*        data160;      // 160
};
static_assert(offsetof(Actor_6e2110, race40) == 0x40, "Actor_6e2110::race40 offset");
static_assert(offsetof(Actor_6e2110, avOwnerB8) == 0xB8, "Actor_6e2110::avOwnerB8 offset");
static_assert(offsetof(Actor_6e2110, data160) == 0x160, "Actor_6e2110::data160 offset");

struct ActionData_6e2110
{
    std::uint64_t unk00;        // 00
    Form_6e2110*  form08;       // 08
    std::uint8_t  unk10[0x18];  // 10
    std::uint64_t event28;      // 28
    std::uint64_t unk30;        // 30
    std::int32_t  unk38;        // 38
};
static_assert(offsetof(ActionData_6e2110, form08) == 0x08, "ActionData_6e2110::form08 offset");
static_assert(offsetof(ActionData_6e2110, event28) == 0x28, "ActionData_6e2110::event28 offset");
static_assert(offsetof(ActionData_6e2110, unk38) == 0x38, "ActionData_6e2110::unk38 offset");

inline bool TestBit_6e2110(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

void Function98dbe0(std::uint32_t a_av);  // external: 0x98dbe0

extern Actor_6e2110* g_player_31df300;

bool Function6e2110(void* a_self, ActionData_6e2110* a_data);  // compared: 0x6e2110
