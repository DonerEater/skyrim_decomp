// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410400f0.cpp declares CombatInventory::maxRange, CombatInventory::optimalMaxRange, CombatInventory::optimalMinRange (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp declares AITimer::Start (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14088e450.cpp:220 resembles AITimer::AITimer (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// CastingType, CastingType::kConcentration, Delivery, Delivery::kSelf, Delivery::kAimed, Delivery::kTargetActor, EffectSetting::associatedForm, EffectSetting::archetype, EffectSetting::primaryAV, EffectSetting::projectileBase, Effect::magnitude, Effect::area, Effect::duration, Effect::baseEffect, MagicItem::GetSpellType, MagicItem::GetCastingType, MagicItem::GetDelivery, MagicItem::GetAVEffect, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, CombatInventoryItemSlot::equipSlot, CombatInventoryItemSlot::slot, CombatInventoryItem::TYPE, CombatInventoryItem::TYPE::kNone, CombatInventoryItem::TYPE::kRanged, CombatInventoryItem::TYPE::kStaff, CombatInventoryItem::CATEGORY, CombatInventoryItem::GetMinRange, CombatInventoryItem::GetMaxRange, CombatInventoryItem::GetOptimalRange, CombatInventoryItem::GetEquipRange, CombatInventoryItem::GetType, CombatInventoryItem::GetEquipType, CombatInventoryItem::GetCategory, CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, CombatInventoryItem::CheckShouldEquip, CombatInventoryItem::GetResource, CombatInventoryItem::Equip, CombatInventoryItem::Unequip, CombatInventoryItem::IsValid, CombatInventoryItem::GetDescription, CombatInventoryItem::item, CombatInventoryItem::itemScore, CombatInventoryItem::itemSlot, CombatInventoryItemMagic::CreateCaster, CombatInventoryItemMagic::GetMagic, CombatInventoryItemMagic::minRange, CombatInventoryItemMagic::maxRange, CombatInventoryItemMagic::tacticalDuration, CombatInventoryItemMagic::power, CombatInventoryItemMagic::currentAV, CombatInventoryItemMagic::effect, AITimer::aiTimer, AITimer::timer, CombatInventory::CombatEquipment::items, CombatInventory::CombatEquipment::slot, CombatInventory::CombatEquipment::maxRange, CombatInventory::CombatEquipment::optimalRange, CombatInventory::CombatEquipment::minRange, CombatInventory::CombatEquipment::score, CombatInventory::parentController, CombatInventory::inventoryItems, CombatInventory::equippedItems, CombatInventory::equippedTimer, CombatInventory::actorExtents, CombatInventory::actorCollisionExtents, CombatInventory::minimumEffectiveDistance, CombatInventory::maximumEffectiveDistance, CombatInventory::maximumRange, CombatInventory::optimalRange, CombatInventory::minimumRange, CombatInventory::dirty, CombatMagicCaster::GetCategory, CombatMagicCaster::CheckStartCast, CombatMagicCaster::CheckStopCast, CombatMagicCaster::CalcCastMagicChance, CombatMagicCaster::CalcMagicHoldTime, CombatMagicCaster::GetMagicTarget, CombatMagicCaster::NotifyStartCast, CombatMagicCaster::NotifyStopCast, CombatMagicCaster::SetupAimController, CombatMagicCaster::inventoryItem, CombatMagicCaster::magicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Effect, SpellType, CombatInventoryItemSlot, CombatInventoryItemResource, CombatInventory::CombatEquipment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// MagicItem::GetCostActorValue, MagicItem::CalculateCost, CombatMagicCaster::CheckTargetValid: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBlackboard: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// BGSSaveGameBuffer, BGSLoadGameBuffer, EffectSetting, MagicItem, CombatObject, CombatInventoryItem, CombatInventoryItemMagic, AITimer, AITimer::AITimer, CombatInventory, CombatBlackboardKeyBase, CombatBlackboardKey: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// MagicItem::Unk030 to MagicItem::Unk052, MagicItem::Unk054, MagicItem::Unk056: GUESS(low); virtual functions of the table that nothing here calls by name
// EffectSetting::unk20, EffectSetting::unk78, Effect::unk0C, MagicItem::Function5d53a0, MagicItem::VisitEffects, CombatInventoryItem::CATEGORY::kOffensive, CombatInventoryItem::GetItem, CombatInventoryItem::GetEquipSlot, CombatInventoryItemMagic::CalculateCategoryMultiplier, CombatInventoryItemMagic::SetRange, Function41edd0, g_clock324430c, AITimer::IsElapsed, CombatInventory::EquippedItem, CombatInventory::EquippedItem::item, CombatInventory::EquippedItem::time, CombatInventory::Function824a00, CombatInventory::GetEquippedItemScore, CombatInventory::Function825150, CombatInventory::unk0B0, CombatInventory::currentEquipment, CombatInventory::unk148, CombatInventory::unk190, CombatBlackboard::Function84a5b0, CombatMagicCaster::GetDeliveryTarget: GUESS(low); the offsets, sizes, order and constants are from the listing
// AITimer::Start, CombatInventory::CheckSlot, CombatInventory::AddItem, CombatInventory::CreateMagicInventoryItem, CombatInventory::AddStaff, CombatInventory::AddTorch, CombatInventory::AddRangedWeapon, CombatInventory::VerifyEquippedItems, CombatInventory::Equip, CombatInventory::CalculateItemScore, CombatInventory::maxRange, CombatInventory::optimalMinRange, CombatInventory::optimalMaxRange, CombatMagicCaster::CheckCost, CombatMagicCaster::CheckAlreadyCast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatInventory::CombatEquipment::GetItem, CombatInventory::CanEquip: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatInventory::IsEquipped, a_slotMask, a_slot, a_item: GUESS(low)
// CombatMagicItemData, CombatProjectileAimController: declared here only; labelled in CombatMagicItemData.h, ActorMagicCaster.h
#pragma once

#include "CombatController.h"

// What the magic casters of the combat AI ask before they equip or cast an item.

class BGSSaveGameBuffer;
class CombatMagicItemData;
class CombatProjectileAimController;
class BGSLoadGameBuffer;

enum class CastingType : std::int32_t
{
    kConcentration = 2
};

enum class Delivery : std::int32_t
{
    kSelf = 0,
    kAimed = 2,
    kTargetActor = 3
};

class EffectSetting : public TESForm
{
public:
    void*       unk20[10];       // 20
    TESForm*    associatedForm;  // 70
    void*       unk78[9];        // 78
    std::uint32_t archetype;     // C0
    ActorValue  primaryAV;       // C4
    TESForm*    projectileBase;  // C8
};
static_assert(offsetof(EffectSetting, associatedForm) == 0x70, "EffectSetting::associatedForm offset");
static_assert(offsetof(EffectSetting, primaryAV) == 0xC4, "EffectSetting::primaryAV offset");

class Effect
{
public:
    float          magnitude;   // 00
    std::uint32_t  area;        // 04
    std::uint32_t  duration;    // 08
    std::uint32_t  unk0C;       // 0C
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

enum class SpellType : std::uint32_t;

// A spell, scroll or other form with effects. The slots up to the last one used here are declared.
class MagicItem : public TESForm
{
public:
    virtual void Unk030();  // 030
    virtual void Unk031();  // 031
    virtual void Unk032();  // 032
    virtual void Unk033();  // 033
    virtual void Unk034();  // 034
    virtual void Unk035();  // 035
    virtual void Unk036();  // 036
    virtual void Unk037();  // 037
    virtual void Unk038();  // 038
    virtual void Unk039();  // 039
    virtual void Unk03A();  // 03A
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual SpellType GetSpellType() const;  // 053
    virtual void Unk054();  // 054
    virtual CastingType GetCastingType() const;  // 055
    virtual void Unk056();  // 056
    virtual Delivery GetDelivery() const;  // 057

    EffectSetting* GetAVEffect();                          // callee at 0x150aa0
    ActorValue GetCostActorValue(std::int32_t a_castSource);  // callee at 0x5d51c0
    float      CalculateCost(Actor* a_caster);                // callee at 0x151780
    bool       Function5d53a0(std::int32_t a_castSource);     // callee at 0x5d53a0
    void       VisitEffects(CombatMagicItemData* a_visitor);  // callee at 0x151d10
};

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType();                      // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 04
};

struct CombatInventoryItemSlot
{
    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08
};

struct CombatInventoryItemResource;

class CombatInventoryItem : public CombatObject
{
public:
    enum class TYPE : std::uint32_t
    {
        kNone = 0,
        kRanged = 2,
        kStaff = 6
    };

    enum class CATEGORY : std::uint32_t
    {
        kOffensive = 0
    };

    virtual float GetMinRange();  // 05
    virtual float GetMaxRange();  // 06
    virtual float GetOptimalRange();  // 07
    virtual float GetEquipRange();  // 08
    virtual TYPE GetType();  // 09
    virtual TYPE GetEquipType(std::uint32_t a_slot);  // 0A
    virtual CATEGORY GetCategory();  // 0B
    virtual float CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();  // 0D
    virtual bool CheckBusy(CombatController* a_controller);  // 0E
    virtual bool CheckShouldEquip(CombatController* a_controller);  // 0F
    virtual bool GetResource(CombatInventoryItemResource& a_resource);  // 10
    virtual void Equip(CombatController* a_controller);  // 11
    virtual void Unequip(CombatController* a_controller);  // 12
    virtual bool IsValid();  // 13
    virtual void GetDescription(char* a_dest, std::uint32_t a_size);  // 14


    TESForm*      GetItem() const { return item; }
    BGSEquipSlot* GetEquipSlot() const { return itemSlot.equipSlot; }

    TESForm*                item;       // 10
    float                   itemScore;  // 18
    CombatInventoryItemSlot itemSlot;   // 20
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class CombatMagicCaster;

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    virtual CombatMagicCaster* CreateCaster();  // 15
    virtual MagicItem* GetMagic();  // 16

    static float CalculateCategoryMultiplier(CombatController* a_controller, MagicItem* a_magic, TYPE a_type, float a_range);  // callee at 0x82ec10

    void SetRange(float a_minimum, float a_maximum)
    {
        minRange = a_minimum;
        maxRange = a_maximum;
    }

    float   minRange;          // 30
    float   maxRange;          // 34
    float   tacticalDuration;  // 38
    float   power;             // 3C
    float   currentAV;         // 40
    Effect* effect;            // 48
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");

float Function41edd0(Actor* a_actor, TESForm* a_weapon, TESForm* a_ammo, TESCombatStyle* a_combatStyle);  // callee at 0x41edd0

// The engine's running time in seconds, which the AI timers compare against.
extern float g_clock324430c;  // data at 0x324430c

// A wait that starts at one point of the running time.
struct AITimer
{
    AITimer() : aiTimer(0.0f), timer(0.0f) {}
    explicit AITimer(float a_duration) : aiTimer(g_clock324430c), timer(a_duration) {}

    void Start(float a_duration)
    {
        aiTimer = g_clock324430c;
        timer = a_duration;
    }

    bool IsElapsed() const { return g_clock324430c - aiTimer > timer; }

    float aiTimer;  // 00
    float timer;    // 04
};

inline float CombatSearchLocation::GetScore() const
{
    const float elapsed = g_clock324430c - timestamp;
    return baseScore - elapsed;
}

class CombatInventory
{
public:
    // The items chosen for the hands, and how well they serve at which distance.
    struct CombatEquipment
    {
        BSTArray<NiPointer<CombatInventoryItem>> items;  // 00
        std::uint32_t slot;          // 18
        float         maxRange;      // 1C
        float         optimalRange;  // 20
        float         minRange;      // 24
        float         score;         // 28

        CombatInventoryItem* GetItem(std::uint32_t a_slotMask) const;  // callee at 0x823510
    };
    static_assert(sizeof(CombatEquipment) == 0x30, "CombatEquipment size");

    // An item in use and the time it was taken up.
    struct EquippedItem
    {
        NiPointer<CombatInventoryItem> item;  // 00
        float                          time;  // 08
    };
    static_assert(sizeof(EquippedItem) == 0x10, "EquippedItem size");

    bool CheckSlot(BGSEquipSlot* a_slot);  // callee at 0x825220
    bool AddItem(CombatInventoryItem* a_item, BGSEquipSlot* a_slot);  // callee at 0x8269a0
    CombatInventoryItemMagic* CreateMagicInventoryItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, MagicItem* a_magic);  // compared: 0x828180
    bool AddStaff(TESObjectWEAP* a_staff);    // compared: 0x827fb0
    bool AddTorch(TESForm* a_torch);          // compared: 0x827b50
    bool AddRangedWeapon(TESObjectWEAP* a_weapon, TESForm* a_ammo);  // compared: 0x8277f0
    void VerifyEquippedItems();                    // compared: 0x8299d0

    void     Equip(std::uint32_t a_slot, CombatInventoryItem* a_item);  // callee at 0x824610
    bool     CanEquip(std::uint32_t a_slot, CombatInventoryItem* a_item);  // callee at 0x824480
    bool     IsEquipped(CombatInventoryItem* a_item) const;              // callee at 0x824770
    float    Function824a00();                                           // compared: 0x824a00
    float    GetEquippedItemScore(std::uint32_t a_slot);                 // callee at 0x824f60
    float    CalculateItemScore(TESForm* a_item, TESForm* a_ammo);       // callee at 0x824f90
    TESForm* Function825150();                                           // callee at 0x825150

    CombatController* parentController;          // 000
    BSTArray<NiPointer<CombatInventoryItem>> inventoryItems[7];  // 008
    void*             unk0B0[13];                // 0B0
    CombatEquipment   currentEquipment;          // 118
    CombatEquipment   unk148;                    // 148
    BSTArray<EquippedItem> equippedItems;        // 178
    std::int32_t      unk190;                    // 190
    AITimer           equippedTimer;             // 194
    float             maxRange;                    // 19C
    float             optimalMinRange;                    // 1A0
    float             optimalMaxRange;                    // 1A4
    float             actorExtents;              // 1A8
    float             actorCollisionExtents;     // 1AC
    float             minimumEffectiveDistance;  // 1B0
    float             maximumEffectiveDistance;  // 1B4
    float             maximumRange;              // 1B8
    float             optimalRange;              // 1BC
    float             minimumRange;              // 1C0
    bool              dirty;                     // 1C4
};
static_assert(offsetof(CombatInventory, minimumEffectiveDistance) == 0x1B0, "CombatInventory::minimumEffectiveDistance offset");
static_assert(sizeof(CombatInventory) == 0x1C8, "CombatInventory size");

class CombatBlackboardKeyBase
{
};

template <class T>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
};

class CombatBlackboard
{
public:
    void Function84a5b0(const CombatBlackboardKey<AITimer>* a_key, const AITimer& a_value);  // callee at 0x84a5b0
};

// Casts one magic item for the combat AI.
class CombatMagicCaster : public CombatObject
{
public:
    virtual CombatInventoryItem::CATEGORY GetCategory();  // 05
    virtual bool CheckStartCast(CombatController* a_controller);  // 06
    virtual bool CheckStopCast(CombatController* a_controller);  // 07
    virtual float CalcCastMagicChance(CombatController* a_controller) const;  // 08
    virtual float CalcMagicHoldTime(CombatController* a_controller) const;  // 09
    virtual CombatActorRef GetMagicTarget(CombatController* a_controller) const;  // 0A
    virtual void NotifyStartCast(CombatController* a_controller);  // 0B
    virtual void NotifyStopCast(CombatController* a_controller);  // 0C
    virtual void SetupAimController(CombatProjectileAimController* a_aimController);  // 0D

    static bool CheckCost(CombatController* a_controller, CombatInventoryItemMagic* a_item);  // callee at 0x833660
    static bool CheckTargetValid(CombatController* a_controller, Actor* a_target, CombatInventoryItemMagic* a_item);  // callee at 0x833780
    static bool CheckAlreadyCast(Actor* a_target, MagicItem* a_magicItem);  // callee at 0x8338f0

    bool CheckCost(CombatController* a_controller) const;  // callee at 0x8339f0
    bool CheckTargetValid(CombatController* a_controller) const;  // callee at 0x833b00
    bool CheckAlreadyCast(CombatController* a_controller) const;  // callee at 0x833bb0

    // The actor an item is cast on: the caster itself for a self spell, else its target.
    static CombatActorRef GetDeliveryTarget(const CombatController* a_controller, CombatInventoryItemMagic* a_item)
    {
        return a_item->GetMagic()->GetDelivery() == Delivery::kSelf ? a_controller->GetAttacker() : a_controller->GetTarget();
    }

    CombatInventoryItemMagic* inventoryItem;  // 10
    MagicItem*                magicItem;      // 18
};
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");
