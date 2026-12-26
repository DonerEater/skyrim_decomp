// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the blend of the two priorities follows TESRegionDataMap::CopyFrom (reconstruction/unmapped/support/TESRegionDataMap_251f50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: from bscore/BSString.h, labelled there
// The two region classes are declared again: the merged skyrim_shared/world/TESRegionDataLandscape.h has neither Function24ff10 nor a text class that releases its block.
// TESRegionDataLandscape, TESRegionDataLandscape::~TESRegionDataLandscape, TESRegionDataLandscape::GetType, TESRegionDataLandscape::ConstructSelf, TESRegionDataLandscape::Unk_05, TESRegionDataLandscape::IsLoaded, TESRegionDataLandscape::LoadIcon, TESRegionDataLandscape::GetIconFileName, TESRegionDataLandscape::SetIconFileName, TESRegionDataLandscape::icon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionDataLandscape::CopyFrom: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionData, TESRegionData::~TESRegionData, TESRegionData::LoadDataHeader, TESRegionData::LoadData, TESRegionData::GetType, TESRegionData::ConstructSelf, TESRegionData::Unk_05, TESRegionData::CopyFrom, TESRegionData::IsLoaded, Type, kLand, DataHeader, flags, unk09, priority, unk0B, unk0C, dataHeader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flag enumeration is reduced to a byte
// TESTexture, TESFile, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// Function24ff10: GUESS(low); the callee at 0x24ff10, named as in the merged TESRegionData.h, which declares it with the same signature
// a_src, a_dst, a_mod, a_name, a_arg1, a_form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a 32-bit value here, as in the merged header: slot 5 passes the value 2
// GetPriority, a_value, iconName, source, current, incoming, weighted, kFullPriority, kBlendScale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString.h"

class TESFile;
class TESForm;
class TESTexture;

// The part that every kind of region data has.
class TESRegionData
{
public:
    enum class Type : std::uint32_t
    {
        kLand = 5
    };

    // The RDAT record.
    struct DataHeader
    {
        std::uint8_t flags;     // 0
        std::uint8_t unk09;     // 1
        std::uint8_t priority;  // 2
        std::uint8_t unk0B;     // 3
        std::uint32_t unk0C;    // 4
    };
    static_assert(sizeof(DataHeader) == 0x8, "DataHeader size");

    virtual ~TESRegionData();                                                 // 00
    virtual bool LoadDataHeader(void* a_arg1);                                // 01
    virtual void LoadData(TESForm* a_form);                                   // 02
    virtual Type GetType() const = 0;                                         // 03
    virtual TESRegionData* ConstructSelf() = 0;                               // 04
    virtual TESRegionData* Unk_05(TESRegionData* a_src) = 0;                  // 05
    virtual void CopyFrom(TESRegionData* a_src, std::uint32_t a_copy) = 0;    // 06
    virtual bool IsLoaded() const = 0;                                        // 07

    // Presumably stores a priority of at most 100 and reports whether it did.
    bool Function24ff10(std::uint8_t a_value);  // callee at 0x24ff10

    // The rank of this record among the ones of its kind.
    std::uint8_t GetPriority() const { return dataHeader.priority; }

    DataHeader dataHeader;  // 08
};
static_assert(offsetof(TESRegionData, dataHeader) == 0x8, "TESRegionData::dataHeader offset");
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataLandscape : public TESRegionData
{
public:
    ~TESRegionDataLandscape() override;                                   // 00
    Type GetType() const override;                                        // 03
    TESRegionData* ConstructSelf() override;                              // 04
    TESRegionData* Unk_05(TESRegionData* a_src) override;                 // 05
    void CopyFrom(TESRegionData* a_src, std::uint32_t a_copy) override;   // 06, compared: 0x250c00
    bool IsLoaded() const override;                                       // 07
    virtual bool LoadIcon(TESFile* a_mod);                                // 08
    virtual void GetIconFileName(BSString* a_dst);                        // 09
    virtual bool SetIconFileName(BSString* a_name);                       // 0A

    TESTexture* icon;  // 10
};
static_assert(offsetof(TESRegionDataLandscape, icon) == 0x10, "TESRegionDataLandscape::icon offset");
static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape size");
