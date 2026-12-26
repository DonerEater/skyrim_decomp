// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names; through bscore/AutoMemContext.h and bscore/MemoryManager.h; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_f4.cpp:150 resembles IsBitSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESRegion, TESRegion::Load, TESRegion::dataList, TESRegion::pointLists, TESRegion::worldSpace, TESRegion::currentWeather, TESRegion::emittanceColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formFlags, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile, TESFile::GetFormType, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::isBigEndian, TESFile::unk2EA, FormType, FormType::Region: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler, TESDataHandler::regionDataManager, TESRegionDataManager, TESRegionDataManager::LoadRegionData, TESWorldSpace, TESWeather, NiColor, BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetCurrentSubRecordType, AutoScrapBuffer, TESDataHandler::singleton, TESDataHandler::loadingFiles: CRASHLOGGER_PDB(59818@2026.10.24)
// SetInitialized, TESForm::Function1e6900, TESForm::Function1e6640, TESWorldSpace::Function30dc50, TESRegionPointList, TESRegionPoint: GUESS(low)
// TESFile::chunkSize, TESRegionPointList::LoadPoints, TESRegionPointList::SetPointCount, TESRegionPointList::Validate, SwapInPlace, IsBitSet, TESRegion::RegionFlagBits, TESRegion::kBorderRegionBit, BSSimpleList::AddLast, BSSimpleList::DropValue, BSSimpleList::IsBlank: GUESS(low)
// TESFile::unk000, TESFile::unk2A4, TESForm::unk08, TESForm::unk14, TESDataHandler::unk000, TESDataHandler::unkDA9, TESRegionPointList::unk00, TESRegionPointList::unk10, TESRegionPointList::unk18, TESRegionDataManager::unk08, TESRegion::unk4C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// The record type a plugin file is positioned on.
enum class FormType : std::uint8_t
{
    Region = 0x3A
};

// Reverses the byte order of a 32-bit value where it is stored.
inline void SwapInPlace(std::uint32_t& value)
{
    value = _byteswap_ulong(value);  // hardware byte swap of the stored word
}

// Tests one bit of a flag word, given the bit's index.
inline bool IsBitSet(std::uint32_t word, std::uint32_t bit)
{
    return ((word >> bit) & 1) != 0;
}

class TESFile
{
public:
    FormType GetFormType();                             // callee at 0x1cd7d0
    std::uint32_t GetCurrentSubRecordType();            // callee at 0x1cdc10
    bool SeekNextSubrecord();                           // callee at 0x1cdc60
    bool ReadData(void* buffer, std::uint32_t size);    // callee at 0x1cdd10

    std::uint8_t unk000[0x2A0];  // 000
    std::uint32_t chunkSize;     // 2A0
    std::uint8_t unk2A4[0x45];   // 2A4
    bool isBigEndian;            // 2E9
    std::uint8_t unk2EA[0x6];    // 2EA
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "chunk size offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "byte order flag offset");

class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t size, std::uint32_t alignment);  // callee at 0xcddf40
    ~AutoScrapBuffer();                                          // callee at 0xcddfd0

    void* QPtr() const noexcept { return ptr_; }

private:
    void* ptr_;  // 00
};
static_assert(sizeof(AutoScrapBuffer) == 8, "scrap buffer size");

// A singly linked list whose head node is the list object itself; further nodes come from the game heap.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    explicit BSSimpleList(T first) :
        item(first),
        next(nullptr)
    {}

    // Frees every node after the head and empties the head.
    ~BSSimpleList()
    {
        while (next) {
            BSSimpleList* rest = next->next;
            next->next = nullptr;
            delete next;
            next = rest;
        }
        item = nullptr;
    }

    bool IsBlank() const { return next == nullptr && item == nullptr; }

    // Appends a value: it fills the head when the head is empty, else it goes into a new last node.
    void AddLast(T value)
    {
        BSSimpleList* last = this;
        while (last->next) {
            last = last->next;
        }
        if (last->item != nullptr) {
            last->next = new BSSimpleList(value);
        } else {
            last->item = value;
        }
    }

    // Unlinks the first node that holds the value; the head keeps its storage and takes over its follower.
    void DropValue(T value)
    {
        if (IsBlank()) {
            return;
        }
        BSSimpleList* previous = this;
        for (BSSimpleList* entry = this; entry != nullptr; entry = entry->next) {
            if (entry->item == value) {
                if (entry == this) {
                    BSSimpleList* follower = next;
                    if (follower != nullptr) {
                        next = follower->next;
                        item = follower->item;
                        follower->next = nullptr;
                        delete follower;
                    } else {
                        item = nullptr;
                    }
                } else {
                    previous->next = entry->next;
                    entry->next = nullptr;
                    delete entry;
                }
                return;
            }
            previous = entry;
        }
    }

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "list node size");

class TESRegionPoint;

class TESRegionPointList
{
public:
    static void* operator new(std::size_t size) throw();  // callee at 0x10b9f0

    explicit TESRegionPointList(bool ownsPoints);  // callee at 0x2599b0
    ~TESRegionPointList();                         // callee at 0x2599f0

    void LoadPoints(TESFile* file);              // callee at 0x259ae0
    void SetPointCount(std::uint32_t count);     // callee at 0x259d50
    bool Validate(bool strict);                  // callee at 0x25ab40

    BSSimpleList<TESRegionPoint*> unk00;  // 00
    void* unk10;                          // 10
    std::uint8_t unk18[0x20];             // 18
};
static_assert(sizeof(TESRegionPointList) == 0x38, "point list size");

class TESWorldSpace
{
public:
    void Function30dc50(bool enabled);  // callee at 0x30dc50
};

class TESWeather;
class TESRegionDataList;

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

class TESRegion;

class TESRegionDataManager
{
public:
    virtual ~TESRegionDataManager();                                // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual bool LoadRegionData(TESFile* file, TESRegion* region);  // 09

    TESRegion* unk08;  // 08
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    std::uint8_t unk000[0xDA8];                // 000
    bool loadingFiles;                         // DA8
    std::uint8_t unkDA9[0x7];                  // DA9
    TESRegionDataManager* regionDataManager;   // DB0
};
static_assert(offsetof(TESDataHandler, loadingFiles) == 0xDA8, "loading flag offset");
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB0, "region data manager offset");

class TESForm
{
public:
    virtual ~TESForm();                                     // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Load(TESFile* file);                       // 06
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void LoadObjectBound(TESFile* file);            // 26
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual bool SetFormEditorID(const char* editorID);     // 33

    bool Function1e6900(TESFile& file);  // callee at 0x1e6900
    void Function1e6640(TESFile* file);  // callee at 0x1e6640

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0xC];
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "form flags offset");
static_assert(sizeof(TESForm) == 0x20, "form size");

// Sets or clears the flag that marks a form as initialised.
void SetInitialized(TESForm* form, bool set);  // callee at 0x1e60b0

class TESRegion : public TESForm
{
public:
    enum RegionFlagBits : std::uint32_t
    {
        kBorderRegionBit = 6
    };

    bool Load(TESFile* file) override;  // compared: 0x24f1a0

    // 20
    TESRegionDataList* dataList;
    // 28
    BSSimpleList<TESRegionPointList*>* pointLists;
    // 30
    TESWorldSpace* worldSpace;
    // 38
    TESWeather* currentWeather;
    // 40
    NiColor emittanceColor;
    // 4C
    std::uint32_t unk4C;
};
static_assert(offsetof(TESRegion, pointLists) == 0x28, "point list chain offset");
static_assert(offsetof(TESRegion, worldSpace) == 0x30, "world space offset");
static_assert(sizeof(TESRegion) == 0x50, "region size");
