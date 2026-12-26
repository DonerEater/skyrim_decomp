// Source exposure: mixed (community declarations; the image's run-time type information; a public address library name; the pinned image listing).
// Code origin: written from the pinned image listing; the choice of the location and the package data views follow TESPackage::GetLocationRadius in the merged skyrim/ai/TESPackage_49e750.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESPackageData: EXE_RTTI STANDIN; declared again for the reason given at the class
// PACKAGE_DATA, packFlags, packType, packData, data, packLoc, PACKAGE_PROCEDURE_TYPE, kFind, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kSandbox, kDialogue, kUseWeapon, kFind2, kInGameDialogue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image reads the type as a signed byte, CommonLibSSE-NG has it unsigned, as the merged TESPackage_499a90.h does with a signed one; declared again because that header declares TESPackage too
// TESPackage::Function497580, TESPackage::GetProcedureDataPointer: GUESS(low); the names of the merged unit TESPackage_4972b0.h
// PackageDataLocationAt08, PackageDataLocationAt10, PackageDataLocationAt18, location, unk05, unk08, unk10, unk00, unk2C: STANDIN GUESS(low); the views of the merged unit TESPackage_49e750.h
// GetType, GetDataLocation, type, kLocationType7: GUESS(low)
// PackageLocation, PackageLocation::Function4a3480: from skyrim/ai/PackageLocation_4a3480.h, labelled there
// Adapted bodies: GetDataLocation and the package data views, from TESPackage::GetLocationRadius (skyrim/ai/TESPackage_49e750.h and .cpp, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a3480.h"

class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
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
    void*            unk08;     // 08
    PackageLocation* location;  // 10
};

class PackageDataLocationAt18 : public TESPackageData
{
public:
    void*            unk08;     // 08
    void*            unk10;     // 10
    PackageLocation* location;  // 18
};

enum class PACKAGE_PROCEDURE_TYPE
{
    kFind = 0,
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kSandbox = 12,
    kDialogue = 15,
    kUseWeapon = 16,
    kFind2 = 17,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    // The type of the package.
    PACKAGE_PROCEDURE_TYPE GetType() const { return static_cast<PACKAGE_PROCEDURE_TYPE>(packType); }

    std::uint32_t packFlags;  // 00
    std::int8_t   packType;   // 04
    std::uint8_t  unk05[7];   // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// guess: the kind of location for which the package's own location is taken
constexpr std::int32_t kLocationType7 = 7;

// Declared again: the merged TESPackage_4972b0.h, TESPackage_49e750.h and TESPackage_4976b0.h type the package type as an unsigned byte.
class TESPackage
{
public:
    void* GetProcedureDataPointer() const;  // compared callee: 0x497530

    // The location that the package data block keeps for this package type, or null.
    PackageLocation* GetDataLocation() const;

private:
    PackageLocation* Function497580() const;  // compared: 0x497580

    std::uint8_t     unk00[0x20];  // 00
    PACKAGE_DATA     packData;     // 20
    std::uint32_t    unk2C;        // 2C
    TESPackageData*  data;         // 30
    PackageLocation* packLoc;      // 38
};
static_assert(sizeof(TESPackage) == 0x40, "the part of TESPackage up to its location");

// Reads the location from the place where the data block of this type keeps it.
inline PackageLocation* TESPackage::GetDataLocation() const
{
    PackageLocation* location = nullptr;
    if (data) {
        const PACKAGE_PROCEDURE_TYPE type = packData.GetType();
        if (type == PACKAGE_PROCEDURE_TYPE::kDialogue || type == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
            location = static_cast<PackageDataLocationAt18*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kEat) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kEscort) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kAmbush) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kUseItemAt) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kFollow) {
            location = static_cast<PackageDataLocationAt08*>(data)->location;
        } else if (type == PACKAGE_PROCEDURE_TYPE::kUseWeapon) {
            location = static_cast<PackageDataLocationAt10*>(data)->location;
        }
    }
    return location;
}
