// Source exposure: mixed (community declarations; Address Library names; CrashLogger PDB names; the pinned image listing; this project's merged units; an F3 sibling body named by the origin check only, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::CenterOnCell_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCharacter.h declares CenterOnCell_Impl(const char*, TESObjectCELL*); the CrashLogger PDB names this address PlayerCharacter::CenterOnCell
// PlayerCharacter::UpdateCellTransition, TESWorldSpace::GetOrCreateCell, TESObjectCELL::GetGroundPoint, Main::PostReloadInit, LookupByEditorID, TES::ClearResourceCaches: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter, TESForm, TESObjectCELL, TESWorldSpace, BGSEncounterZone, TES, Main: EXE_RTTI
// TESDataHandler, TESObjectCELL::IsInteriorCell, TESObjectCELL::GetCoordinates, TESWorldSpace::encounterZone, TESForm::formType, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, TESObjectCELL::worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named as in the merged unit skyrim_shared/world/TESObjectCELL.h
// PlayerCharacter, TESForm, TESObjectCELL, TESWorldSpace: STANDIN EXE_RTTI; partial copies holding only the members this function uses, with their offsets
// TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no members are declared
// TESObjectCELL::GetEncounterZone: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name from the Address Library function table that the merged unit skyrim_shared/world/TESObjectCELL.h also uses; the CrashLogger PDB spells it GetBGSEncounterZone
// TES::Function1a46a0, TESDataHandler::Function1bb0c0, BGSEncounterZone::Function773100, FormType, FormType::kCell, kNullHandle, g_tes32303b8, g_dataHandler219ded8, g_flag_3230521, g_zeroPoint331c458: GUESS(low); the globals are named as in the merged units bsscript/ConsoleFunctions_371cc0.h, bsscript/ConsoleFunctions_375220.h, bscore/BSPointerHandleManagerInterface.h and gamebryo/nimain/NiQuatTransform.h
// PlayerData650, PlayerData650::worldSpace, PlayerData650::interiorCell, PlayerData650::position, PlayerData650::rotation, PlayerData650::unk28, PlayerData650::unk30, PlayerData650::handle38, PlayerData650::handle3C, PlayerData650::pending, PlayerData650::unk41, PlayerData650::ready, PlayerData650::Reset: GUESS(low); the record type name is the one the merged unit PlayerCharacter_743e50.h uses
// PlayerCharacter::unk000, PlayerCharacter::cellTransition, TESForm::unk08, TESForm::unk1B, TESObjectCELL::unk20, TESObjectCELL::unk42, TESWorldSpace::unk20, cellName, cell, position, rotation, form, world, cellX, cellY, editorID, other, ax, ay, az, flag: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x742df0 PlayerCharacter::CenterOnCell_Impl
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    kCell = 0x3C
};

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }


    float x;
    float y;
    float z;
};
static_assert(0xC == sizeof(NiPoint3), "three floats");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // 08
    std::uint8_t unk08[0x12];
    // 1A
    FormType formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type byte");

class BGSEncounterZone;

class TESObjectCELL;

class TESWorldSpace : public TESForm
{
public:
    TESObjectCELL* GetOrCreateCell(std::int32_t cellX, std::int32_t cellY);  // compared callee: 0x30d0e0

    // 020
    std::uint8_t unk20[0x200];
    // 220
    BGSEncounterZone* encounterZone;
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "worldspace encounter zone");

class BGSEncounterZone : public TESForm
{
public:
    void Function773100();  // compared callee: 0x773100
};

class TESObjectCELL : public TESForm
{
public:
    void              GetCoordinates(std::int32_t& cellX, std::int32_t& cellY);// compared callee: 0x2bc660
    BGSEncounterZone* GetEncounterZone() const;                               // compared callee: 0x2be700
    void              GetGroundPoint(NiPoint3* position, NiPoint3* rotation, bool flag);  // compared callee: 0x2c35c0

    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    // 020
    std::uint8_t unk20[0x20];
    // 040
    std::uint16_t cellFlags;
    // 042
    std::uint8_t unk42[0xE6];
    // 128
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "cell flags");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "cell worldspace");

class TESDataHandler
{
public:
    TESWorldSpace* Function1bb0c0(const char* editorID, std::int32_t* cellX, std::int32_t* cellY);  // compared callee: 0x1bb0c0
};

class TES
{
public:
    void ClearResourceCaches();  // compared callee: 0x1a4670
    void Function1a46a0();       // compared callee: 0x1a46a0
};

class Main
{
public:
    static void PostReloadInit();  // compared callee: 0x65c000
};

TESForm* LookupByEditorID(const char* editorID);  // compared callee: 0x1e5a30

extern TES*            g_tes32303b8;
extern TESDataHandler* g_dataHandler219ded8;
extern bool            g_flag_3230521;
extern const NiPoint3  g_zeroPoint331c458;
extern std::uint32_t   kNullHandle;

// The player's record of the cell it is moving into.
struct PlayerData650
{
    // Puts every field back to its empty value.
    void Reset()
    {
        worldSpace = nullptr;
        interiorCell = nullptr;
        position = g_zeroPoint331c458;
        rotation = g_zeroPoint331c458;
        unk28 = 0;
        unk30 = 0;
        handle38 = kNullHandle;
        handle3C = kNullHandle;
        pending = false;
        unk41 = true;
        ready = false;
    }

    // 00
    TESWorldSpace* worldSpace;
    // 08
    TESObjectCELL* interiorCell;
    // 10
    NiPoint3 position;
    // 1C
    NiPoint3 rotation;
    // 28
    std::uint64_t unk28;
    // 30
    std::uint64_t unk30;
    // 38
    std::uint32_t handle38;
    // 3C
    std::uint32_t handle3C;
    // 40
    bool pending;
    // 41
    bool unk41;
    // 42
    bool ready;
};
static_assert(offsetof(PlayerData650, handle38) == 0x38, "first handle");
static_assert(offsetof(PlayerData650, ready) == 0x42, "last flag");

class PlayerCharacter
{
public:
    bool CenterOnCell_Impl(const char* cellName, TESObjectCELL* cell);
    char UpdateCellTransition();  // compared callee: 0x743090

    // 000
    std::uint8_t unk000[0x650];
    // 650
    PlayerData650 cellTransition;
};
static_assert(offsetof(PlayerCharacter, cellTransition) == 0x650, "cell transition record");
