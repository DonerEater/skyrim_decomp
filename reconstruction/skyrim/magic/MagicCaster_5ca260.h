// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: MagicCaster::CastSpell is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_3_o2.cpp:228
// Adapted bodies: MagicCaster::CastSpell from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c60000_3_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem::CalculateCost, Actor::GetIsDualCasting, Actor::IsInActiveCombat, MagicCaster::SetCurrentSpell, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster, MagicCaster::RequestCastImpl, MagicCaster::GetCasterAsActor, MagicCaster::GetIsDualCasting, MagicCaster::SetDualCasting, MagicCaster::desiredTarget, MagicCaster::currentSpell, MagicCaster::state, MagicCaster::castingTimer, MagicCaster::currentSpellCost, MagicCaster::State, MagicItem, Actor, Actor::GetCurrentLocation, ActorValueOwner, BGSLocation, TESObjectREFR, BGSStoryEventManager, BGSStoryEventManager::AddEvent, BGSStoryEventManager::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// MagicCaster::CastSpell, BGSCastMagicEvent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicCaster::State::kStart, MagicCaster::State::kDisabled, MagicCaster::State::kBusy: GUESS(low); STATE_START, STATE_DISABLED and STATE_BUSY in the Fallout 4 body, kUnk01, kUnk07 and kUnk08 in CommonLibSSE-NG
// MagicItem::Function151330: name from the merged unit that holds the function
// CastPermanentMagicFunctor and its members, CastPermanentMagic, BGSCastMagicEvent::GetIndex, BGSCastMagicEvent::casterHandle, BGSCastMagicEvent::targetHandle, BGSCastMagicEvent::location, BGSCastMagicEvent::spell, CalcDualCastCost_4221c0, MagicCaster::SetDesiredTarget_5cd270, Actor::GetValueOwner, Actor::valueOwner, g_castMagicEventIndex_20b3ad4, Slot00 to Slot15, unk00, unk08, unk12_2: GUESS(low); local names after what the code does
// Community source: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (the template over AddEvent_Impl; MIT, licence notice as in the SPDX line)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_3_f4.cpp:1096 resembles BGSStoryEventManager::AddEvent (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLocation;
class MagicCaster;
class TESObjectREFR;

class MagicItem
{
public:
    float CalculateCost(Actor* a_caster) const;  // callee at 0x151780, declared only
    bool  Function151330() const;               // callee at 0x151330, declared only; tells whether the game forbids the spell for now
};

class ActorValueOwner;

class Actor
{
public:
    bool         GetIsDualCasting() const;    // callee at 0x6d6b30, declared only
    bool         IsInActiveCombat() const;    // callee at 0x6c9870, declared only
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70, declared only; a member of the base class TESObjectREFR

    const ActorValueOwner* GetValueOwner() const { return reinterpret_cast<const ActorValueOwner*>(&valueOwner); }

    std::uint8_t unk00[0xB8];  // 00
    std::uint64_t valueOwner;   // B8, the base class ActorValueOwner starts here
};
static_assert(offsetof(Actor, valueOwner) == 0xB8, "Actor::valueOwner offset");

float CalcDualCastCost_4221c0(const ActorValueOwner* a_caster, float a_cost);  // callee at 0x4221c0, declared only

// Casts a spell at once when it is a permanent one.
class CastPermanentMagicFunctor
{
public:
    CastPermanentMagicFunctor(MagicCaster* a_caster, TESObjectREFR* a_target, bool a_loadCast) :
        caster(a_caster), target(a_target), onlyType(0xFF), exceptType(0xFF), loadCast(a_loadCast), cast(false), unk12_2(false)
    {}

    bool operator()(MagicItem* a_spell);  // callee at 0x5cfde0, declared only

    MagicCaster*   caster;        // 00
    TESObjectREFR* target;        // 08
    std::uint8_t   onlyType;      // 10
    std::uint8_t   exceptType;    // 11
    std::uint8_t   loadCast : 1;  // 12, bit 0
    std::uint8_t   cast : 1;      // 12, bit 1
    std::uint8_t   unk12_2 : 1;   // 12, bit 2
};
static_assert(sizeof(CastPermanentMagicFunctor) == 0x18, "CastPermanentMagicFunctor size");

// The story event of a spell that an actor casts.
class BGSCastMagicEvent
{
public:
    BGSCastMagicEvent(Actor* a_caster, TESObjectREFR* a_target, BGSLocation* a_location, MagicItem* a_spell);  // callee at 0x530eb0, declared only

    static std::uint32_t GetIndex();

    std::uint32_t casterHandle;  // 00
    std::uint32_t targetHandle;  // 04
    BGSLocation*  location;      // 08
    MagicItem*    spell;         // 10
};

class BGSStoryEventManager
{
public:
    BGSStoryEventManager();   // callee at 0x532f90, declared only
    ~BGSStoryEventManager();  // declared only

    // The manager is built the first time that code asks for it.
    static BGSStoryEventManager& GetSingleton()
    {
        static BGSStoryEventManager singleton;
        return singleton;
    }

    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // callee at 0x5339b0, declared only

    std::uint8_t unk00[0x68];  // 00
};
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");

extern std::uint32_t g_castMagicEventIndex_20b3ad4;  // data at 0x20b3ad4

// The index that the story manager gave this kind of event.
inline std::uint32_t BGSCastMagicEvent::GetIndex()
{
    return g_castMagicEventIndex_20b3ad4;
}

class MagicCaster
{
public:
    enum class State : std::uint32_t
    {
        kNone = 0,
        kStart = 1,
        kDisabled = 7,
        kBusy = 8
    };

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void RequestCastImpl();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual Actor* GetCasterAsActor() const;  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual bool GetIsDualCasting() const;    // 16
    virtual void SetDualCasting(bool a_set);  // 17

    bool CastSpell(MagicItem* a_spell, TESObjectREFR* a_desiredTarget, bool a_loadCast);  // compared: 0x5ca260
    void SetCurrentSpell(MagicItem* a_spell);                                             // callee at 0x5cd200, declared only
    void SetDesiredTarget_5cd270(TESObjectREFR* a_target);                                // callee at 0x5cd270, declared only

    std::uint8_t  unk08[0x18];       // 08
    std::uint32_t desiredTarget;     // 20
    MagicItem*    currentSpell;      // 28
    State         state;             // 30
    float         castingTimer;      // 34
    float         currentSpellCost;  // 38
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
static_assert(offsetof(MagicCaster, currentSpellCost) == 0x38, "MagicCaster::currentSpellCost offset");
