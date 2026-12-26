// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x66ecb0 Function66ecb0
// CI hash: 0x66ecb0 ?Function66ecb0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_66ecb0.h"

// Records under which statistic the bounties of a crime faction count; the faction is given by its form number.
inline void SetBountyStat(std::uint32_t a_faction, const BSFixedString& a_statName)
{
    Function62b200(&g_bountyToMiscStatHandler20b65b0.table, a_faction, a_statName, EmptyArgument62b200());
}

// Registers the 42 handlers of the misc statistics with their event sources. On the way it raises one statistic to the
// number of gold coins that the player holds, if that is more, and fills the bounty handler's table with ten factions.
void Function66ecb0()
{
    Function24dec0();

    TESHarvestEvent::AddEventSink(&g_harvestToMiscStatHandler20b6558);
    LocationCleared::AddEventSink(&g_locationClearedIncrementer20b67d0);
    BooksRead::AddEventSink(&g_bookReadToMiscStatHandler20b6580);
    LevelIncrease::AddEventSink(&g_levelIncreaseToMiscStatHandler20b6588);
    SkillIncrease::AddEventSink(&g_skillIncreaseToMiscStatHandler20b6590);
    Inventory::AddEventSink(&g_inventoryToMiscStatHandler20b65a8);

    const std::int32_t recorded = AddToStat(&Obj1745380::g_unk31a5048, 0);
    const std::int32_t held = g_player3230778->GetItemCount(Lookup154440(kGold));
    if (held > recorded) {
        AddToStat(&Obj1745380::g_unk31a5048, held - recorded);
        Function24a380(&Obj1745380::g_unk31a5048);
    }

    HoursPassed::AddEventSink(&g_hoursPassedToMiscStatHandler20b6608);
    DaysPassed::AddEventSink(&g_daysPassedToMiscStatHandler20b6610);
    LocationDiscovery::AddEventSink(&g_locationDiscoveryToMiscStatHandler20b6648);
    ChestsLooted::AddEventSink(&g_chestsLootedIncrementer20b6668);
    TimesTrained::AddEventSink(&g_timesTrainedIncrementer20b6680);
    TimesBartered::AddEventSink(&g_timesBarteredIncrementer20b6698);
    ContractedDisease::AddEventSink(&g_contractedDiseaseIncrementer20b66b0);
    PoisonedWeapon::AddEventSink(&g_poisonedWeaponIncrementer20b6728);
    QuestStatus::AddEventSink(&g_questStatusToMiscStatHandler20b65e8);
    ObjectiveState::AddEventSink(&g_objectiveStateToMiscStatHandler20b65f0);
    ActorKill::AddEventSink(&g_actorKillToMiscStatHandler20b6560);
    CriticalHitEvent::AddEventSink(&g_criticalHitToMiscStatHandler20b6620);
    DisarmedEvent::AddEventSink(&g_disarmedToMiscStatHandler20b6628);
    WordLearned::AddEventSink(&g_wordLearnedToMiscStatHandler20b6598);
    WordUnlocked::AddEventSink(&g_wordUnlockedToMiscStatHandler20b65a0);
    SpellsLearned::AddEventSink(&g_spellsLearnedIncrementer20b66c8);
    DragonSoulGained::AddEventSink(&g_dragonSoulGainedIncrementer20b66e0);
    SoulGemsUsed::AddEventSink(&g_soulGemsUsedIncrementer20b66f8);
    SoulsTrapped::AddEventSink(&g_soulsTrappedIncrementer20b6710);
    ShoutAttack::AddEventSink(&g_shoutAttackIncrementer20b6740);
    ShoutMastered::AddEventSink(&g_shoutMasteredIncrementer20b67e8);
    ActorItemEquipped::AddEventSink(&g_actorItemEquippedToMiscStatHandler20b6570);
    ItemCrafted::AddEventSink(&g_itemCraftedToMiscStatHandler20b6640);
    Pickpocket::AddEventSink(&g_pickpocketToMiscStatHandler20b6578);
    LocksPicked::AddEventSink(&g_locksPickedIncrementer20b67b8);
    Bounty::AddEventSink(&g_bountyToMiscStatHandler20b65b0);

    SetBountyStat(0x267e3, Obj17451b0::g_unk31a5300);
    SetBountyStat(0x28170, Obj17451c0::g_unk31a5308);
    SetBountyStat(0x29db0, Obj1745240::g_unk31a5310);
    SetBountyStat(0x2816d, Obj1745250::g_unk31a5318);
    SetBountyStat(0x2816e, Obj1745550::g_unk31a5320);
    SetBountyStat(0x2816c, Obj1745560::g_unk31a5328);
    SetBountyStat(0x2816b, Obj1745570::g_unk31a5330);
    SetBountyStat(0x28713, Obj17455e0::g_unk31a5338);
    SetBountyStat(0x267ea, Obj1745670::g_unk31a5340);
    SetBountyStat(0x2816f, Obj1745690::g_unk31a5348);

    Trespass::AddEventSink(&g_trespassToMiscStatHandler20b65f8);
    FinePaid::AddEventSink(&g_finesPaidToMiscStatHandler20b6600);
    DaysJailed::AddEventSink(&g_daysJailedToMiscStatHandler20b6618);
    ItemsPickpocketed::AddEventSink(&g_itemsPickpocketedToMiscStatHandler20b6630);
    ItemSteal::AddEventSink(&g_itemsStolenToMiscStatHandler20b6638);
    Jailing::AddEventSink(&g_jailingIncrementer20b6650);
    JailEscape::AddEventSink(&g_jailEscapeIncrementer20b6758);
    GrandTheftHorse::AddEventSink(&g_grandTheftHorseIncrementer20b6770);
    AssaultCrime::AddEventSink(&g_assaultCrimeIncrementer20b6788);
    MurderCrime::AddEventSink(&g_murderCrimeIncrementer20b67a0);
}
