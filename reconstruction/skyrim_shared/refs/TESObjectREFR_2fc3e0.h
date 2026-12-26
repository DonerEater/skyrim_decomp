// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14042fde0.cpp:147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp:220
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_o2.cpp:567 resembles BGSSaveLoadGame::IsSaving (not opened while drafting; nothing was adapted from it; CC0-1.0)
// IAnimationStreamWrite, AnimationStreamSaveGame, BGSSaveGameBuffer, BGSSaveFormBuffer, NiObjectNET, NiAVObject, NiTimeController, NiControllerManager: EXE_RTTI STANDIN; bases, the slots of the streams and the pure ones come from the class tables; partial views; NiObjectNET stands with the same members as in bsshader/BSLightingShaderProperty_1518970.h, on another merged NiObject; declarations/NiObjectNET.h has no named members
// SaveBipedObjectsFunctor, SaveBipedObjectsFunctor::stream, WriteBool, IAnimationStreamWrite::Write, SaveString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the loop over the slots is merged as Function2fe050 in unmapped/support/FreeFunction_2fe050.h
// AnimationStreamSaveGame::buffer, Function7d9600, a_data: GUESS(low); named as in the merged units of those addresses
// DynamicCast2163f0: GUESS(low); CrashLogger has it as a static function of NiObject, which the included header does not declare; with g_rtti331dd58 as in the merged bsscript/GameFunctions_350bc0.h
// BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size, bufferPosition, BGSSaveFormBuffer::unk18, unk20, form, NiObjectNET::name, controllers, extra, extraDataSize, maxSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only
// BGSSaveLoadGame, pluginList, worldspaceFormIDMap, BGSSaveLoadGame::unk158, reconstructFormsMap, queuedSubBuffersMap, formIDMap, saveLoadHistory, unk318, BGSSaveLoadChangesMap, saveLoadChanges, unk338, BGSSaveLoadGame::flags, currentMinorVersion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bit is the flag kSaving there
// BGSSaveLoadGame::unk018, BGSSaveLoadGame::unk098, BGSSaveLoadGame::unk0C8, gBGSSaveLoadGame, IsSaving, kSavingBit: GUESS(low); the pointer is the one NG reads for the save-load manager, named as in contrib_arrowprojectile/ArrowProjectile_7ddd60.h
// Function2e31a0, NiObjectNET::unk2C, WriteUInt32, Slot01 to Slot0B, kNoTime, a_buffer, a_value, a_text, a_flags, a_seconds, a_type, a_from: GUESS(low)
// g_rtti331dd58: GUESS(low)
// NiObject: declared in the merged header; BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; TESObjectREFR and its method 0x2fc3e0, ExtraDataList: from bsscript/Actor_6c5220.h; BipedAnim: from TESObjectREFR_2efe20.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "../../declarations/NiObject.h"
#include "TESObjectREFR_2efe20.h"

class BGSSaveLoadChangesMap;
class NiExtraData;
class NiRTTI;

// A game file that is written (partial view, its slots after 00 are left out).
class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();  // 00

    void SaveString(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};

// The part of it that belongs to one form.
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    TESForm*      form;   // 28
};
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

// Writes what an animation graph wants to keep.
class IAnimationStreamWrite
{
public:
    virtual ~IAnimationStreamWrite();                               // 00
    virtual void Slot01() = 0;                                      // 01
    virtual void Slot02() = 0;                                      // 02
    virtual void Slot03() = 0;                                      // 03
    virtual void Slot04() = 0;                                      // 04
    virtual void Slot05() = 0;                                      // 05
    virtual bool WriteBool(const bool& a_value) = 0;                // 06
    virtual void Slot07() = 0;                                      // 07
    virtual void Slot08() = 0;                                      // 08
    virtual bool WriteUInt32(const std::uint32_t& a_value) = 0;     // 09
    virtual bool Function7d9600(const void* a_data) = 0;            // 0A
    virtual void Slot0B() = 0;                                      // 0B

    // Write one value of its kind.
    void Write(const bool& a_value) { WriteBool(a_value); }
    void Write(const std::uint32_t& a_value) { WriteUInt32(a_value); }
};

// Writes it to a saved game.
class AnimationStreamSaveGame : public IAnimationStreamWrite
{
public:
    explicit AnimationStreamSaveGame(BGSSaveGameBuffer* a_buffer) : buffer(a_buffer) {}

    ~AnimationStreamSaveGame() override;                            // 00
    void Slot01() override;                                         // 01
    void Slot02() override;                                         // 02
    void Slot03() override;                                         // 03
    void Slot04() override;                                         // 04
    void Slot05() override;                                         // 05
    bool WriteBool(const bool& a_value) override;                   // 06
    void Slot07() override;                                         // 07
    void Slot08() override;                                         // 08
    bool WriteUInt32(const std::uint32_t& a_value) override;        // 09
    bool Function7d9600(const void* a_data) override;               // 0A
    void Slot0B() override;                                         // 0B

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(sizeof(AnimationStreamSaveGame) == 0x10, "AnimationStreamSaveGame size");

// Saves the animation of what is worn in one body slot.
struct SaveBipedObjectsFunctor
{
    IAnimationStreamWrite& stream;
};

// What changes an object over time.
class NiTimeController : public NiObject
{
};

// The controller that plays the sequences of an object.
class NiControllerManager : public NiTimeController
{
public:
    void Function2e31a0(BGSSaveGameBuffer* a_buffer, float a_seconds);  // callee at 0x2e31a0
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
};

// The object as the given type, or null when it is of another one.
NiObject* DynamicCast2163f0(const NiRTTI* a_type, NiObject* a_from);  // callee at 0x2163f0

constexpr float kNoTime = -1.0f;

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58

// The object that saves and loads games. Partial view: the maps between IDs are kept as words.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kSavingBit = 2;

    // True while a game is written.
    bool IsSaving() const { return ((flags >> kSavingBit) & 1) != 0; }

    BSTArray<TESFile*>     pluginList;               // 000
    BSTArray<void*>        unk018;                   // 018
    std::uint64_t          worldspaceFormIDMap[13];  // 030
    std::uint64_t          unk098[6];                // 098
    std::uint64_t          unk0C8[18];               // 0C8
    std::uint64_t          unk158[6];                // 158
    std::uint64_t          reconstructFormsMap[16];  // 188
    std::uint64_t          queuedSubBuffersMap[18];  // 208
    std::uint64_t          formIDMap[13];            // 298
    BSTArray<void*>        saveLoadHistory;          // 300
    BSTArray<void*>        unk318;                   // 318
    BGSSaveLoadChangesMap* saveLoadChanges;          // 330
    std::uint64_t          unk338;                   // 338
    std::uint32_t          flags;                    // 340
    std::uint8_t           currentMinorVersion;      // 344
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
