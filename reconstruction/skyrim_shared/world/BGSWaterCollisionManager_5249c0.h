// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: BGSWaterCollisionManager::PlaySplashEffects is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp:449
// Adapted bodies: BGSWaterCollisionManager::PlaySplashEffects from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_6_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle::IsValid, BSSoundHandle::SetPosition, BSSoundHandle::Play, BSAudioManager::GetSoundHandleByName, TESWaterSystem::AddRipple, TaskQueueInterface::QueueAddRipple: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWaterCollisionManager, BGSWaterCollisionManager::PlaySplashEffects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::SetPosition, BSSoundHandle::Play, BSSoundHandle::soundID, BSSoundHandle::state, BSAudioManager, BSAudioManager::GetSingleton, TESWaterForm, TESWaterForm::GetDangerous, TESObjectCELL, PlayerCharacter, PlayerCharacter::parentCell, PlayerCharacter::GetParentCell, TESWaterSystem, TaskQueueInterface, NiPoint3, NiMatrix3, NiMatrix3::entry, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BSSoundHandle::assumedSource: GUESS(low); CommonLibSSE-NG names the member assumeSuccess
// Function15a8050: name from the merged unit skyrim_shared/actors/PlayerCharacter_6a1540.h
// the globals named g_ with an address, TESObjectCELL::GetWaterType_2bf3e0, GetRandomGenerator_1ea850, BSRandom, BSRandom::GetNumber_ce44e0, IsTaskPoolRequired_6e49e0, SpawnParticle_4aeaf0, GetRandomAngle, SetZRotation, kSplashSoundFlags, kRadiansPerRandomStep, kRippleSize, Slot00 to Slot1A, unk00: GUESS(low); local names after what the code does
// g_player3230778, g_waterSystem21a05e8, g_taskQueue3242650: names from the merged units bsscript/GameFunctions_368890.h, skyrim_shared/refs/TESObjectREFR_2f56e0.h, bsscript/GameFunctions_364530.h
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class NiAVObject;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(0xFFFFFFFF), assumedSource(false), state(0) {}

    bool IsValid();                                  // callee at 0xcc9730, declared only
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0, declared only
    bool Play();                                     // callee at 0xcc95d0, declared only

    std::uint32_t soundID;        // 00
    bool          assumedSource;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610, declared only

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290, declared only
};

class TESWaterForm
{
public:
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
    virtual bool GetDangerous() const;  // 1B
};

class TESObjectCELL
{
public:
    TESWaterForm* GetWaterType_2bf3e0();  // callee at 0x2bf3e0, declared only
};

class PlayerCharacter
{
public:
    TESObjectCELL* GetParentCell() const { return parentCell; }

    std::uint8_t   unk00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(PlayerCharacter, parentCell) == 0x60, "PlayerCharacter::parentCell offset");

class TESWaterSystem
{
public:
    void AddRipple(const NiPoint3& a_position, float a_size);  // callee at 0x52d410, declared only
};

class TaskQueueInterface
{
public:
    void QueueAddRipple(float a_size, const NiPoint3& a_position);  // callee at 0x668d10, declared only
};

class BSRandom
{
public:
    std::uint32_t GetNumber_ce44e0(std::uint32_t a_limit);  // callee at 0xce44e0, declared only
};

extern PlayerCharacter*    g_player3230778;       // data at 0x3230778
extern TESWaterSystem*     g_waterSystem21a05e8;  // data at 0x21a05e8
extern TaskQueueInterface* g_taskQueue3242650;    // data at 0x3242650

// The game settings for the three sizes of a splash: the least body size, then the scale of the particles.
extern float       g_splashLargeSize_20a9458;    // data at 0x20a9458
extern float       g_splashMediumSize_20a9470;   // data at 0x20a9470
extern float       g_splashSmallSize_20a9488;    // data at 0x20a9488
extern float       g_splashLargeScale_20a9500;   // data at 0x20a9500
extern float       g_splashMediumScale_20a9518;  // data at 0x20a9518
extern float       g_splashSmallScale_20a9530;   // data at 0x20a9530
extern const char* g_splashModel_20a94e8;        // data at 0x20a94e8

BSRandom&     GetRandomGenerator_1ea850();                                      // callee at 0x1ea850, declared only
__m128        Function15a8050(float a_angle);                                  // callee at 0x15a8050, declared only; the sine, then the cosine
bool          IsTaskPoolRequired_6e49e0();                                     // callee at 0x6e49e0, declared only
void          SpawnParticle_4aeaf0(TESObjectCELL* a_cell, float a_lifetime, const char* a_model, const NiMatrix3& a_rotation, const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4aeaf0, declared only

class BGSWaterCollisionManager
{
public:
    static void PlaySplashEffects(float a_bodySize, const NiPoint3& a_position);  // compared: 0x5249c0
};
