// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// WeaponAnimationLoadedCallback_7342c0: EXE_RTTI STANDIN; WeaponAnimationLoadedCallback
// Actor_7342c0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; Actor
// AnimRequest_7342c0, OnLoaded, HandleAnimationSource_7342c0, ReleaseRequest_7342c0, UpdateWeaponState, actor, animSource, callbackSlot, refCount, actorState2, unk00, unk08, a_unused, a_request, a_source, a_flag, a_drawn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the loaded animation request object.
struct AnimRequest_7342c0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(AnimRequest_7342c0, refCount) == 0x10, "refCount offset");

// Stand-in view of Actor exposing its weapon state bitfield and virtual update hook at slot 0xB2.
class Actor_7342c0
{
public:
    virtual ~Actor_7342c0();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0();
    virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA();
    virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void UpdateWeaponState(bool a_drawn);  // B2

    std::uint8_t  unk08[0xC4];  // 08
    std::uint32_t actorState2;  // CC
};
static_assert(offsetof(Actor_7342c0, actorState2) == 0xCC, "actorState2 offset");

// Stand-in view of WeaponAnimationLoadedCallback for the animation-loaded virtual callback.
class WeaponAnimationLoadedCallback_7342c0
{
public:
    virtual ~WeaponAnimationLoadedCallback_7342c0() = default;
    virtual void OnLoaded(void* a_unused, AnimRequest_7342c0* a_request);

    std::uint8_t  unk08[0x08];   // 08
    void*         animSource;    // 10
    Actor_7342c0* actor;         // 18
    void**        callbackSlot;  // 20
};
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, animSource) == 0x10, "animSource offset");
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, actor) == 0x18, "actor offset");
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, callbackSlot) == 0x20, "callbackSlot offset");

void HandleAnimationSource_7342c0(void* a_source);
void ReleaseRequest_7342c0(AnimRequest_7342c0* a_request, bool a_flag);
