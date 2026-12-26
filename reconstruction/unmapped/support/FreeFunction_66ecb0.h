// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HarvestToMiscStatHandler, BookReadToMiscStatHandler, LevelIncreaseToMiscStatHandler, SkillIncreaseToMiscStatHandler, InventoryToMiscStatHandler, HoursPassedToMiscStatHandler, DaysPassedToMiscStatHandler, LocationDiscoveryToMiscStatHandler, QuestStatusToMiscStatHandler, ObjectiveStateToMiscStatHandler, ActorKillToMiscStatHandler, CriticalHitToMiscStatHandler, DisarmedToMiscStatHandler, WordLearnedToMiscStatHandler, WordUnlockedToMiscStatHandler, ActorItemEquippedToMiscStatHandler, ItemCraftedToMiscStatHandler, PickpocketToMiscStatHandler, TrespassToMiscStatHandler, FinesPaidToMiscStatHandler, DaysJailedToMiscStatHandler, ItemsPickpocketedToMiscStatHandler, ItemsStolenToMiscStatHandler, MiscStatIncrementer: EXE_RTTI STANDIN; the type information puts them in an unnamed namespace of the game's source file; declared again because the merged skyrim/controls/MiscStatIncrementer_1797dc0.h declares some of the owners as namespaces, which cannot be used beside these
// TESHarvestEvent, LocationCleared, BooksRead, LevelIncrease, SkillIncrease, Inventory, HoursPassed, DaysPassed, LocationDiscovery, ChestsLooted, TimesTrained, TimesBartered, ContractedDisease, PoisonedWeapon, QuestStatus, ObjectiveState, ActorKill, CriticalHitEvent, DisarmedEvent, WordLearned, WordUnlocked, SpellsLearned, DragonSoulGained, SoulGemsUsed, SoulsTrapped, ShoutAttack, ShoutMastered, ActorItemEquipped, ItemCrafted, Pickpocket, LocksPicked, Bounty, Trespass, FinePaid, DaysJailed, ItemsPickpocketed, ItemSteal, Jailing, JailEscape, GrandTheftHorse, AssaultCrime, MurderCrime: EXE_RTTI STANDIN; the owners of the event types; namespaces or structures, the type information does not say which; declared again because the merged headers that name them do not declare AddEventSink
// Event, ItemHarvested: EXE_RTTI; only named
// SpellsLearned::AddEventSink: CRASHLOGGER_PDB(59818@2026.10.24)
// AddEventSink, a_sink: GUESS(low); 0x6d3c20 has this name in CrashLogger, and the other 41 callees have the same body. The merged RelayLeaf units under unmapped/leaves compare most of them as members of placeholder classes that name no event
// g_harvestToMiscStatHandler20b6558, g_locationClearedIncrementer20b67d0, g_bookReadToMiscStatHandler20b6580, g_levelIncreaseToMiscStatHandler20b6588, g_skillIncreaseToMiscStatHandler20b6590, g_inventoryToMiscStatHandler20b65a8, g_hoursPassedToMiscStatHandler20b6608, g_daysPassedToMiscStatHandler20b6610, g_locationDiscoveryToMiscStatHandler20b6648, g_chestsLootedIncrementer20b6668, g_timesTrainedIncrementer20b6680, g_timesBarteredIncrementer20b6698, g_contractedDiseaseIncrementer20b66b0, g_poisonedWeaponIncrementer20b6728, g_questStatusToMiscStatHandler20b65e8, g_objectiveStateToMiscStatHandler20b65f0, g_actorKillToMiscStatHandler20b6560, g_criticalHitToMiscStatHandler20b6620, g_disarmedToMiscStatHandler20b6628, g_wordLearnedToMiscStatHandler20b6598, g_wordUnlockedToMiscStatHandler20b65a0, g_spellsLearnedIncrementer20b66c8, g_dragonSoulGainedIncrementer20b66e0, g_soulGemsUsedIncrementer20b66f8, g_soulsTrappedIncrementer20b6710, g_shoutAttackIncrementer20b6740, g_shoutMasteredIncrementer20b67e8, g_actorItemEquippedToMiscStatHandler20b6570, g_itemCraftedToMiscStatHandler20b6640, g_pickpocketToMiscStatHandler20b6578, g_locksPickedIncrementer20b67b8, g_trespassToMiscStatHandler20b65f8, g_finesPaidToMiscStatHandler20b6600, g_daysJailedToMiscStatHandler20b6618, g_itemsPickpocketedToMiscStatHandler20b6630, g_itemsStolenToMiscStatHandler20b6638, g_jailingIncrementer20b6650, g_jailEscapeIncrementer20b6758, g_grandTheftHorseIncrementer20b6770, g_assaultCrimeIncrementer20b6788, g_murderCrimeIncrementer20b67a0: GUESS(low); named after the classes of their tables
// PlayerCharacter, PlayerCharacter::GetItemCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim_shared/actors/PlayerCharacter_2e8630.h also has a class Inventory, the name of an event owner here
// TESBoundObject, a_object, kGold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_player3230778: GUESS(low); the player reference, typed as in the merged units
// Lookup154440, a_entryId: GUESS(low); named as in the merged gamebryo/nimain/NiFormArray_3b9be0.h, which types the result as its own entry view; here it is counted in the inventory
// AddToStat, a_name, a_amount: GUESS(low); the merged unmapped/leaves/Unk24a230_24a230.cpp compares it with a plain pointer as the name, here the name is a pooled string
// Function24dec0, Function24a380: GUESS(low); placeholders
// Function62b200, EmptyArgument62b200, a_table, a_key, a_value: STANDIN GUESS(low); the callee does not read its last argument
// Function66ecb0, SetBountyStat, a_faction, a_statName, recorded, held: GUESS(low)
// T: GUESS(low)
// BountyToMiscStatHandler, BSTEventSink, BSTEventSink::ProcessEvent, BSEventNotifyControl, Table62bf20, table, g_bountyToMiscStatHandler20b65b0, Bounty: from skyrim_shared/quest/BountyToMiscStatHandler_a06d0.h; Obj1745380, g_unk31a5048 and the ten other text globals: from the unmapped/support headers; BSFixedString, value: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "skyrim_shared/quest/BountyToMiscStatHandler_a06d0.h"
#include "unmapped/support/Obj17451b0.h"
#include "unmapped/support/Obj17451c0.h"
#include "unmapped/support/Obj1745240.h"
#include "unmapped/support/Obj1745250.h"
#include "unmapped/support/Obj1745380.h"
#include "unmapped/support/Obj1745550.h"
#include "unmapped/support/Obj1745560.h"
#include "unmapped/support/Obj1745570.h"
#include "unmapped/support/Obj17455e0.h"
#include "unmapped/support/Obj1745670.h"
#include "unmapped/support/Obj1745690.h"

struct TESHarvestEvent
{
    struct ItemHarvested;
    static void AddEventSink(BSTEventSink<ItemHarvested>* a_sink);  // callee at 0x1ee3e0
};

struct LocationCleared
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x298090
};

struct BooksRead
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x27f4c0
};

struct LevelIncrease
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73af80
};

struct SkillIncrease
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73aef0
};

struct Inventory
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x227e00
};

struct HoursPassed
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x974c20
};

struct DaysPassed
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x645c20
};

struct LocationDiscovery
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e1e0
};

struct ChestsLooted
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x90fb70
};

struct TimesTrained
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x985330
};

struct TimesBartered
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x9002f0
};

struct ContractedDisease
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c7b90
};

struct PoisonedWeapon
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e4e0
};

struct QuestStatus
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x3cdeb0
};

struct ObjectiveState
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x39b9a0
};

struct ActorKill
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66fa00
};

struct CriticalHitEvent
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c7bf0
};

struct DisarmedEvent
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66fb80
};

struct WordLearned
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e5a0
};

struct WordUnlocked
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e630
};

struct SpellsLearned
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6d3c20
};

struct DragonSoulGained
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6c4490
};

struct SoulGemsUsed
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x9428a0
};

struct SoulsTrapped
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x6d3bc0
};

struct ShoutAttack
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e480
};

struct ShoutMastered
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e6c0
};

struct ActorItemEquipped
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66f9a0
};

struct ItemCrafted
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x915fe0
};

struct Pickpocket
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e0c0
};

struct LocksPicked
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x94cdc0
};

namespace Bounty
{
void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e3c0
}

struct Trespass
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x7c2d80
};

struct FinePaid
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e2a0
};

struct DaysJailed
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e540
};

struct ItemsPickpocketed
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x90fbd0
};

struct ItemSteal
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e150
};

struct Jailing
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e300
};

struct JailEscape
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x73e360
};

struct GrandTheftHorse
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66fb20
};

struct AssaultCrime
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66fa60
};

struct MurderCrime
{
    struct Event;
    static void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x66fac0
};

// The handlers below turn an event of the game into an entry of the misc statistics (a guess from their names).
struct HarvestToMiscStatHandler : public BSTEventSink<TESHarvestEvent::ItemHarvested>
{
    BSEventNotifyControl ProcessEvent(const TESHarvestEvent::ItemHarvested*, BSTEventSource<TESHarvestEvent::ItemHarvested>*) override;  // 01
};

struct BookReadToMiscStatHandler : public BSTEventSink<BooksRead::Event>
{
    BSEventNotifyControl ProcessEvent(const BooksRead::Event*, BSTEventSource<BooksRead::Event>*) override;  // 01
};

struct LevelIncreaseToMiscStatHandler : public BSTEventSink<LevelIncrease::Event>
{
    BSEventNotifyControl ProcessEvent(const LevelIncrease::Event*, BSTEventSource<LevelIncrease::Event>*) override;  // 01
};

struct SkillIncreaseToMiscStatHandler : public BSTEventSink<SkillIncrease::Event>
{
    BSEventNotifyControl ProcessEvent(const SkillIncrease::Event*, BSTEventSource<SkillIncrease::Event>*) override;  // 01
};

struct InventoryToMiscStatHandler : public BSTEventSink<Inventory::Event>
{
    BSEventNotifyControl ProcessEvent(const Inventory::Event*, BSTEventSource<Inventory::Event>*) override;  // 01
};

struct HoursPassedToMiscStatHandler : public BSTEventSink<HoursPassed::Event>
{
    BSEventNotifyControl ProcessEvent(const HoursPassed::Event*, BSTEventSource<HoursPassed::Event>*) override;  // 01
};

struct DaysPassedToMiscStatHandler : public BSTEventSink<DaysPassed::Event>
{
    BSEventNotifyControl ProcessEvent(const DaysPassed::Event*, BSTEventSource<DaysPassed::Event>*) override;  // 01
};

struct LocationDiscoveryToMiscStatHandler : public BSTEventSink<LocationDiscovery::Event>
{
    BSEventNotifyControl ProcessEvent(const LocationDiscovery::Event*, BSTEventSource<LocationDiscovery::Event>*) override;  // 01
};

struct QuestStatusToMiscStatHandler : public BSTEventSink<QuestStatus::Event>
{
    BSEventNotifyControl ProcessEvent(const QuestStatus::Event*, BSTEventSource<QuestStatus::Event>*) override;  // 01
};

struct ObjectiveStateToMiscStatHandler : public BSTEventSink<ObjectiveState::Event>
{
    BSEventNotifyControl ProcessEvent(const ObjectiveState::Event*, BSTEventSource<ObjectiveState::Event>*) override;  // 01
};

struct ActorKillToMiscStatHandler : public BSTEventSink<ActorKill::Event>
{
    BSEventNotifyControl ProcessEvent(const ActorKill::Event*, BSTEventSource<ActorKill::Event>*) override;  // 01
};

struct CriticalHitToMiscStatHandler : public BSTEventSink<CriticalHitEvent::Event>
{
    BSEventNotifyControl ProcessEvent(const CriticalHitEvent::Event*, BSTEventSource<CriticalHitEvent::Event>*) override;  // 01
};

struct DisarmedToMiscStatHandler : public BSTEventSink<DisarmedEvent::Event>
{
    BSEventNotifyControl ProcessEvent(const DisarmedEvent::Event*, BSTEventSource<DisarmedEvent::Event>*) override;  // 01
};

struct WordLearnedToMiscStatHandler : public BSTEventSink<WordLearned::Event>
{
    BSEventNotifyControl ProcessEvent(const WordLearned::Event*, BSTEventSource<WordLearned::Event>*) override;  // 01
};

struct WordUnlockedToMiscStatHandler : public BSTEventSink<WordUnlocked::Event>
{
    BSEventNotifyControl ProcessEvent(const WordUnlocked::Event*, BSTEventSource<WordUnlocked::Event>*) override;  // 01
};

struct ActorItemEquippedToMiscStatHandler : public BSTEventSink<ActorItemEquipped::Event>
{
    BSEventNotifyControl ProcessEvent(const ActorItemEquipped::Event*, BSTEventSource<ActorItemEquipped::Event>*) override;  // 01
};

struct ItemCraftedToMiscStatHandler : public BSTEventSink<ItemCrafted::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemCrafted::Event*, BSTEventSource<ItemCrafted::Event>*) override;  // 01
};

struct PickpocketToMiscStatHandler : public BSTEventSink<Pickpocket::Event>
{
    BSEventNotifyControl ProcessEvent(const Pickpocket::Event*, BSTEventSource<Pickpocket::Event>*) override;  // 01
};

struct TrespassToMiscStatHandler : public BSTEventSink<Trespass::Event>
{
    BSEventNotifyControl ProcessEvent(const Trespass::Event*, BSTEventSource<Trespass::Event>*) override;  // 01
};

struct FinesPaidToMiscStatHandler : public BSTEventSink<FinePaid::Event>
{
    BSEventNotifyControl ProcessEvent(const FinePaid::Event*, BSTEventSource<FinePaid::Event>*) override;  // 01
};

struct DaysJailedToMiscStatHandler : public BSTEventSink<DaysJailed::Event>
{
    BSEventNotifyControl ProcessEvent(const DaysJailed::Event*, BSTEventSource<DaysJailed::Event>*) override;  // 01
};

struct ItemsPickpocketedToMiscStatHandler : public BSTEventSink<ItemsPickpocketed::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemsPickpocketed::Event*, BSTEventSource<ItemsPickpocketed::Event>*) override;  // 01
};

struct ItemsStolenToMiscStatHandler : public BSTEventSink<ItemSteal::Event>
{
    BSEventNotifyControl ProcessEvent(const ItemSteal::Event*, BSTEventSource<ItemSteal::Event>*) override;  // 01
};

// Presumably adds one to a statistic for every event.
template <class T>
class MiscStatIncrementer : public BSTEventSink<T>
{
public:
    BSEventNotifyControl ProcessEvent(const T*, BSTEventSource<T>*) override;  // 01
};

extern HarvestToMiscStatHandler g_harvestToMiscStatHandler20b6558;
extern BookReadToMiscStatHandler g_bookReadToMiscStatHandler20b6580;
extern LevelIncreaseToMiscStatHandler g_levelIncreaseToMiscStatHandler20b6588;
extern SkillIncreaseToMiscStatHandler g_skillIncreaseToMiscStatHandler20b6590;
extern InventoryToMiscStatHandler g_inventoryToMiscStatHandler20b65a8;
extern HoursPassedToMiscStatHandler g_hoursPassedToMiscStatHandler20b6608;
extern DaysPassedToMiscStatHandler g_daysPassedToMiscStatHandler20b6610;
extern LocationDiscoveryToMiscStatHandler g_locationDiscoveryToMiscStatHandler20b6648;
extern QuestStatusToMiscStatHandler g_questStatusToMiscStatHandler20b65e8;
extern ObjectiveStateToMiscStatHandler g_objectiveStateToMiscStatHandler20b65f0;
extern ActorKillToMiscStatHandler g_actorKillToMiscStatHandler20b6560;
extern CriticalHitToMiscStatHandler g_criticalHitToMiscStatHandler20b6620;
extern DisarmedToMiscStatHandler g_disarmedToMiscStatHandler20b6628;
extern WordLearnedToMiscStatHandler g_wordLearnedToMiscStatHandler20b6598;
extern WordUnlockedToMiscStatHandler g_wordUnlockedToMiscStatHandler20b65a0;
extern ActorItemEquippedToMiscStatHandler g_actorItemEquippedToMiscStatHandler20b6570;
extern ItemCraftedToMiscStatHandler g_itemCraftedToMiscStatHandler20b6640;
extern PickpocketToMiscStatHandler g_pickpocketToMiscStatHandler20b6578;
extern TrespassToMiscStatHandler g_trespassToMiscStatHandler20b65f8;
extern FinesPaidToMiscStatHandler g_finesPaidToMiscStatHandler20b6600;
extern DaysJailedToMiscStatHandler g_daysJailedToMiscStatHandler20b6618;
extern ItemsPickpocketedToMiscStatHandler g_itemsPickpocketedToMiscStatHandler20b6630;
extern ItemsStolenToMiscStatHandler g_itemsStolenToMiscStatHandler20b6638;
extern MiscStatIncrementer<LocationCleared::Event> g_locationClearedIncrementer20b67d0;
extern MiscStatIncrementer<ChestsLooted::Event> g_chestsLootedIncrementer20b6668;
extern MiscStatIncrementer<TimesTrained::Event> g_timesTrainedIncrementer20b6680;
extern MiscStatIncrementer<TimesBartered::Event> g_timesBarteredIncrementer20b6698;
extern MiscStatIncrementer<ContractedDisease::Event> g_contractedDiseaseIncrementer20b66b0;
extern MiscStatIncrementer<PoisonedWeapon::Event> g_poisonedWeaponIncrementer20b6728;
extern MiscStatIncrementer<SpellsLearned::Event> g_spellsLearnedIncrementer20b66c8;
extern MiscStatIncrementer<DragonSoulGained::Event> g_dragonSoulGainedIncrementer20b66e0;
extern MiscStatIncrementer<SoulGemsUsed::Event> g_soulGemsUsedIncrementer20b66f8;
extern MiscStatIncrementer<SoulsTrapped::Event> g_soulsTrappedIncrementer20b6710;
extern MiscStatIncrementer<ShoutAttack::Event> g_shoutAttackIncrementer20b6740;
extern MiscStatIncrementer<ShoutMastered::Event> g_shoutMasteredIncrementer20b67e8;
extern MiscStatIncrementer<LocksPicked::Event> g_locksPickedIncrementer20b67b8;
extern MiscStatIncrementer<Jailing::Event> g_jailingIncrementer20b6650;
extern MiscStatIncrementer<JailEscape::Event> g_jailEscapeIncrementer20b6758;
extern MiscStatIncrementer<GrandTheftHorse::Event> g_grandTheftHorseIncrementer20b6770;
extern MiscStatIncrementer<AssaultCrime::Event> g_assaultCrimeIncrementer20b6788;
extern MiscStatIncrementer<MurderCrime::Event> g_murderCrimeIncrementer20b67a0;

class TESBoundObject;

class PlayerCharacter
{
public:
    std::int32_t GetItemCount(TESBoundObject* a_object);  // callee at 0x2e8630
};

extern PlayerCharacter* g_player3230778;

constexpr std::uint32_t kGold = 3;  // the entry of the default objects that holds the gold coin

TESBoundObject* Lookup154440(std::uint32_t a_entryId);  // callee at 0x154440; presumably returns a default object

void Function24dec0();                                                      // callee at 0x24dec0; presumably registers the statistics
std::int32_t AddToStat(const BSFixedString* a_name, std::int32_t a_amount);  // callee at 0x24a230; returns the new total
void Function24a380(const BSFixedString* a_name);                           // callee at 0x24a380; presumably tells the scripts about the new total

// An empty last argument of the insertion.
struct EmptyArgument62b200
{
};

// Presumably stores a value under a key, in place of the old value if there is one.
bool Function62b200(Table62bf20* a_table, const std::uint32_t& a_key, const BSFixedString& a_value, const EmptyArgument62b200&);  // callee at 0x62b200

void Function66ecb0();  // compared: 0x66ecb0
