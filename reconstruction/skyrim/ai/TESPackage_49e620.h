// Source exposure: mixed (pinned image listing, the image's run-time type information, community declarations and CrashLogger PDB names).
// Code origin: from the pinned image listing; the choice of the location follows the merged skyrim/ai/TESPackage_49e750 (GetLocationRadius)
// Adapted bodies: TESPackage::GetDataLocation, from TESPackage::GetLocationRadius in the merged skyrim/ai/TESPackage_49e750
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESPackageData, PackageLocation: STANDIN EXE_RTTI; partial views
// TESPackage::packData, TESPackage::data, TESPackage::packLoc, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kDialogue, kUseWeapon, kInGameDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the functions the compared code calls are declared
// PACKAGE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function49e620, TESPackage::GetDataLocation, TESPackage::Function49a4b0, PackageLocation::Function4a4c30, TESObjectREFR::Function2ffa40, TESObjectREFR::Function2eeba0, PackageDataLocationAt08, PackageDataLocationAt10, PackageDataLocationAt18: GUESS(low)
// location, unknown00, unknown05, unknown08, unknown10, unknown2C, a_context, a_useData, distance, reference, dataBlock, type, kFurnitureDistance, g_defaultDistance20a0280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR
{
public:
    bool Function2ffa40() const;  // compared callee: 0x2ffa40

    // The merged Character_2eeba0.h puts this on Character; it only reads the reference's base object, and the caller
    // here has a plain reference.
    float Function2eeba0();  // compared callee: 0x2eeba0
};

class PackageLocation
{
public:
    // The merged TESPackage_49a450.h leaves the parameter out; the image passes the caller's context on.
    TESObjectREFR* Function4a4c30(const void* a_context);  // callee at 0x4a4c30
};

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

// Package data blocks that carry a location, each with the pointer at its own offset.
class PackageDataLocationAt08 : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};

class PackageDataLocationAt10 : public TESPackageData
{
public:
    void* unknown08;            // 08
    PackageLocation* location;  // 10
};

class PackageDataLocationAt18 : public TESPackageData
{
public:
    void* unknown08;            // 08
    void* unknown10;            // 10
    PackageLocation* location;  // 18
};

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kDialogue = 15,
    kUseWeapon = 16,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;          // 00
    PACKAGE_PROCEDURE_TYPE packType;  // 04
    std::uint8_t unknown05[7];        // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "package data header size");

// The merged TESPackage_49e750.h leaves the pointer at 0x38 out, and TESPackage_49a450.h leaves the package data out.
class TESPackage
{
public:
    float Function49e620(const void* a_context, bool a_useData);  // compared: 0x49e620
    std::uint32_t Function49a4b0(const void* a_context) const;    // callee at 0x49a4b0

    // Picks the location the package data block keeps for this package type; null when there is none. One test for each type, as in
    // the merged GetLocationRadius: each type presumably has its own data class, and five of them keep the pointer at the same offset.
    PackageLocation* GetDataLocation() const
    {
        if (TESPackageData* const dataBlock = data) {
            const PACKAGE_PROCEDURE_TYPE type = packData.packType;
            if (type == PACKAGE_PROCEDURE_TYPE::kDialogue || type == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
                return static_cast<PackageDataLocationAt18*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kEat) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kEscort) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kAmbush) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kUseItemAt) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kFollow) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kUseWeapon) {
                return static_cast<PackageDataLocationAt10*>(dataBlock)->location;
            }
        }
        return nullptr;
    }

    std::uint8_t unknown00[0x20];  // 00
    PACKAGE_DATA packData;         // 20
    std::uint32_t unknown2C;       // 2C
    TESPackageData* data;          // 30
    PackageLocation* packLoc;      // 38
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");

extern const float g_defaultDistance20a0280;  // 0x20a0280
