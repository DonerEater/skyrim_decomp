// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkRefPtr::hkRefPtr, ::~hkRefPtr and ::get from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkRefPtr.h:29, :36, :77 and :157 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/hkPlanarPrelude.h:4840 resembles hkRefPtr::hkRefPtr (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_e_f4.cpp:162 resembles hkRefPtr::~hkRefPtr (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSMessage, ExtraTeleportName, TESTexture, ExtraCellWaterEnvMap, hkReferencedObject, ExtraWaterData: EXE_RTTI STANDIN; partial views, other headers declare their own
// TESTexture::TESTexture, TESTexture::~TESTexture, ExtraCellWaterEnvMap::ExtraCellWaterEnvMap, ExtraWaterData::ExtraWaterData: EXE_RTTI
// hkRefPtr, BSCurrent::ActionArray, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraTeleportName::message, TESTexture::textureName, ExtraCellWaterEnvMap::waterEnvMap, hkRefPtr::hkRefPtr, hkRefPtr::~hkRefPtr, hkRefPtr::get, hkRefPtr::_ptr, ExtraWaterData::currentArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::AddReference, hkReferencedObject::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionArray::buffer, ActionArray::bufferSize, ActionArray::effectiveSize, ActionArray::count: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetTeleportName, ExtraDataList::SetWaterEnvMap, ExtraDataList::GetWaterCurrentActionArray: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// BGSMessage::unk00, BGSMessage::fullName, ExtraTeleportName::kType, kWaterEnvMapMemoryContext, ExtraCellWaterEnvMap::kType, ExtraWaterData::kType, ExtraWaterData::unk10, ExtraWaterData::unk18, ExtraDataList::GetWaterDataUnk18: GUESS(low)
// a_object, a_rhs, a_size, a_path, a_create, record, empty, guard, context, g_emptyText1b58020: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "ExtraDataListBase.h"

// Extra data of cells and their water, and the name of a load door. The original grouping is not known.

// A message form; only its name is read.
class BGSMessage
{
public:
    std::uint8_t unk00[0x28];  // 00
    BSFixedString fullName;    // 28
};

// The message whose name a load door shows.
class ExtraTeleportName : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kTeleportName;

    BGSMessage* message;  // 10
};

// A texture path.
class TESTexture
{
public:
    TESTexture();  // callee at 0x1f2950
    virtual ~TESTexture();

    BSFixedString textureName;  // 08
};

// The allocation context the texture name is copied under.
constexpr std::uint32_t kWaterEnvMapMemoryContext = 0x65;

extern const char g_emptyText1b58020[];  // external: 0x1b58020, an empty text

// The environment map of a cell's water.
class ExtraCellWaterEnvMap : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kCellWaterEnvMap;

    ExtraCellWaterEnvMap() {}

    TESTexture waterEnvMap;  // 10
};
static_assert(sizeof(ExtraCellWaterEnvMap) == 0x20, "ExtraCellWaterEnvMap size");

// A counted Havok object.
class hkReferencedObject
{
public:
    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770
};

// Holds one reference to a counted Havok object.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() : _ptr(nullptr) {}
    hkRefPtr(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        _ptr = a_object;
    }
    hkRefPtr(const hkRefPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddReference();
        }
        _ptr = a_rhs._ptr;
    }
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
    }

    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

namespace BSCurrent
{
// The actions of a water current, kept in one buffer.
class ActionArray
{
public:
    explicit ActionArray(std::int32_t a_size);  // callee at 0xfcc280

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void*         buffer;         // 00
    std::uint32_t bufferSize;     // 08
    std::uint32_t effectiveSize;  // 0C
    std::uint32_t count;          // 10
};
static_assert(sizeof(ActionArray) == 0x18, "ActionArray size");
}

// What a cell keeps for its water.
class ExtraWaterData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kWaterData;

    ExtraWaterData() : unk10(0), currentArray(nullptr) {}

    std::uint64_t unk10;                 // 10
    hkRefPtr<hkReferencedObject> unk18;  // 18
    BSCurrent::ActionArray* currentArray;  // 20
};
static_assert(sizeof(ExtraWaterData) == 0x28, "ExtraWaterData size");

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    const BSFixedString& GetTeleportName() const;
    void SetWaterEnvMap(const char* a_path);
    hkReferencedObject* GetWaterDataUnk18() const;
    BSCurrent::ActionArray* GetWaterCurrentActionArray(bool a_create, std::int32_t a_size);
};
