// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, TESObjectREFR, Character::Func296_140693BF0, Character::InitiateVampireFeedPackage_1406939B0, InitiateDoNothingPackage, procedureType, kCannibal, PACKAGE_PROCEDURE_TYPE__Cannibal, SetLocReference, SetTargReference, IsInterruptPackage, SetRunOncePackage: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterFeedingActor, feedingFlags, CharacterFeedingLocation, ~CharacterFeedingLocation, SetLocationType, locationData, CharacterFeedingTarget, ~CharacterFeedingTarget, SetTargetType, SetCount, targetData, CharacterFeedingPackage, CreatePackage, SetLocation, SetTarget, prefix, flags, beforeTarget, target, beforeProcedure, CharacterFeedingProcess, Function726fe0, ClearHeadTarget, RefreshTime, GetOptionA, GetOptionB, GetOptionC, GetHandle, GetIndex, processData, previous, CharacterFeedingExtra, SavePackage, extraData, CharacterFeedingDispatch, earlier, Interrupt, intervening, ApplyPackage, following, IsBlocked, GetPackageBeforeFeeding, dispatch, beforeExtra, extra, process, actor, furniture: GUESS(low)
#pragma once

class Character;
class TESObjectREFR;
class CharacterFeedingActor
{
public:
    void InitiateDoNothingPackage();
};

struct CharacterFeedingLocation
{
    CharacterFeedingLocation();
    ~CharacterFeedingLocation();
    void SetLocationType(unsigned int type);
    void SetLocReference(Character* owner);
    unsigned char locationData[24];
};

struct CharacterFeedingTarget
{
    CharacterFeedingTarget();
    ~CharacterFeedingTarget();
    void SetTargetType(unsigned int type);
    void SetTargReference(CharacterFeedingActor* actor);
    void SetCount(unsigned int count);
    unsigned char targetData[24];
};

struct CharacterFeedingPackage
{
    static constexpr unsigned int kCannibal = 38;
    static constexpr int PACKAGE_PROCEDURE_TYPE__Cannibal = 45;
    static constexpr unsigned int feedingFlags = 0x6;

    static CharacterFeedingPackage* CreatePackage(unsigned int type);
    bool IsInterruptPackage();
    void SetLocation(const CharacterFeedingLocation& location);
    void SetTarget(const CharacterFeedingTarget& target);

    unsigned char prefix[0x20];
    unsigned int flags;
    unsigned char beforeTarget[0x1c];
    CharacterFeedingTarget* target;
    unsigned char beforeProcedure[0x90];
    int procedureType;
};

struct CharacterFeedingProcess
{
    // What main has as ActorProcess::Function726fe0 (skyrim/ai/ActorProcess_726fe0.h): notes the furniture.
    void Function726fe0(Character* a_actor, const unsigned int& a_furnitureHandle);
    void SetRunOncePackage(CharacterFeedingPackage* package, Character* owner);
    void ClearHeadTarget(unsigned int index);
    void RefreshTime();
    unsigned char GetOptionA();
    unsigned char GetOptionB();
    unsigned char GetOptionC();
    unsigned int* GetHandle(unsigned int& handle);
    unsigned int GetIndex();

    unsigned char processData[0x20];
    CharacterFeedingPackage* previous;
};

struct CharacterFeedingExtra
{
    void SavePackage(CharacterFeedingPackage* package, unsigned int index, unsigned int* handle,
        unsigned char first, unsigned char second, unsigned char third);
    unsigned char extraData[0x88];
};

struct CharacterFeedingDispatch
{
    void* earlier[0x6d0 / 8];
    void (*Interrupt)(Character*);
    void* intervening[4];
    void (*ApplyPackage)(Character*, CharacterFeedingPackage*, bool, bool);
    void* following[3];
    bool (*IsBlocked)(Character*);
};

class Character
{
public:
    void Func296_140693BF0(CharacterFeedingActor* actor);
    void InitiateVampireFeedPackage_1406939B0(CharacterFeedingActor* actor, TESObjectREFR* furniture);  // compared: 0x73a320
    CharacterFeedingPackage* GetPackageBeforeFeeding();

    CharacterFeedingDispatch* dispatch;
    unsigned char beforeExtra[0x68];
    CharacterFeedingExtra extra;
    CharacterFeedingProcess* process;
};
