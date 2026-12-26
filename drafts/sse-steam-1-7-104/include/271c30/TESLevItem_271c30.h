// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, a 2013 map name; through bscore/AutoMemContext.h and bscore/MemoryManager.h; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESLevItem, TESLevItem::Load, TESBoundObject, TESLeveledList, TESLeveledList::entries, TESLeveledList::chanceNone, TESLeveledList::llFlags, TESLeveledList::numEntries, TESLeveledList::unk13, TESLeveledList::unk18, TESLeveledList::chanceGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LEVELED_OBJECT::form (and the struct LEVELED_OBJECT itself), LEVELED_OBJECT::count, LEVELED_OBJECT::level, LEVELED_OBJECT::itemExtra, ContainerItemExtra, ContainerItemExtra::owner, ContainerItemExtra::healthMult, TESGlobal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::Load, TESForm::LoadObjectBound, TESForm::SetFormEditorID, TESFile, TESFile::GetFormType, TESFile::ReadData, TESFile::SeekNextSubrecord, TESFile::isBigEndian, FormType, FormType::LeveledItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetCurrentSubRecordType, AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESLeveledList::SetChanceNone: SYMBOLS(tesv-2013-map)
// SetInitialized, TESForm::Function1e6900, TESForm::Function1e6640, TESFile::chunkSize, ContainerItemExtra::Load, TESLeveledList::AddEntry, TESLeveledList::ReserveEntries, LeveledObjectRecord, g_lastLoadedEntry31a5488: GUESS(low)
// LeveledObjectRecord::level, LeveledObjectRecord::formID, LeveledObjectRecord::count, LeveledObjectRecord::unk02, LeveledObjectRecord::unk0A, SwapInPlace: GUESS(low)
// TESFile::unk000, TESFile::unk2A4, TESForm::unk08, TESBoundObject::unk20, LEVELED_OBJECT::unk0C, ContainerItemExtra::unk08: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:175 resembles ContainerItemExtra::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// The record type a plugin file is positioned on.
enum class FormType : std::uint8_t
{
    LeveledItem = 0x35
};

// Reverses the byte order of a 16-bit value where it is stored.
inline void SwapInPlace(std::uint16_t& value)
{
    value = _byteswap_ushort(value);  // hardware byte swap of the stored half-word
}

// Reverses the byte order of a 32-bit value where it is stored.
inline void SwapInPlace(std::uint32_t& value)
{
    value = _byteswap_ulong(value);  // hardware byte swap of the stored word
}

class TESFile
{
public:
    FormType GetFormType();                           // callee at 0x1cd7d0
    std::uint32_t GetCurrentSubRecordType();          // callee at 0x1cdc10
    bool SeekNextSubrecord();                         // callee at 0x1cdc60
    bool ReadData(void* buffer, std::uint32_t size);  // callee at 0x1cdd10

    std::uint8_t unk000[0x2A0];  // 000
    std::uint32_t chunkSize;     // 2A0
    std::uint8_t unk2A4[0x45];   // 2A4
    bool isBigEndian;            // 2E9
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

class TESForm;
class TESGlobal;

// Extra data of a leveled list entry (owner, condition, health), loaded from its own subrecord.
struct ContainerItemExtra
{
    static void* operator new(std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    ContainerItemExtra();          // callee at 0x155d10
    void Load(TESFile* file);      // callee at 0x155d30

    TESForm* owner;                // 00
    std::uint64_t unk08;           // 08
    float healthMult;              // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "item extra size");

struct LEVELED_OBJECT
{
    static void* operator new[](std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    LEVELED_OBJECT();   // callee at 0x1ea700
    ~LEVELED_OBJECT();  // callee at 0x1e8790

    TESForm* form;                  // 00
    std::uint16_t count;            // 08
    std::uint16_t level;            // 0A
    std::uint32_t unk0C;            // 0C
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(LEVELED_OBJECT) == 0x18, "leveled entry size");

// One entry subrecord as stored in the plugin file.
struct LeveledObjectRecord
{
    std::uint16_t level;   // 00
    std::uint16_t unk02;   // 02
    std::uint32_t formID;  // 04
    std::uint16_t count;   // 08
    std::uint16_t unk0A;   // 0A
};
static_assert(sizeof(LeveledObjectRecord) == 0xC, "entry record size");

// The entry most recently added from a file, waiting for its extra data subrecord.
extern LEVELED_OBJECT* g_lastLoadedEntry31a5488;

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

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "form size");

// Sets or clears the form's initialised flag.
void SetInitialized(TESForm* form, bool set);  // callee at 0x1e60b0

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class TESLeveledList
{
public:
    virtual ~TESLeveledList();

    void SetChanceNone(std::uint8_t chance);  // callee at 0x1e88a0
    LEVELED_OBJECT* AddEntry(std::uint16_t level, std::uint16_t count, TESForm* form, ContainerItemExtra* extra);  // callee at 0x1e8a60

    // Allocates the entry array for the given count when none exists yet.
    void ReserveEntries(std::uint8_t entryCount)
    {
        if (!entries) {
            entries = new LEVELED_OBJECT[entryCount];
            std::memset(entries, 0, std::size_t(entryCount) * sizeof(LEVELED_OBJECT));
            numEntries = entryCount;
        }
    }

    // 08
    LEVELED_OBJECT* entries;
    // 10
    std::uint8_t chanceNone;
    // 11
    std::uint8_t llFlags;
    // 12
    std::uint8_t numEntries;
    // 13
    std::uint8_t unk13;
    // 18
    void* unk18;
    // 20
    TESGlobal* chanceGlobal;
};
static_assert(offsetof(TESLeveledList, entries) == 0x08, "entry array offset");
static_assert(offsetof(TESLeveledList, chanceGlobal) == 0x20, "chance global offset");
static_assert(sizeof(TESLeveledList) == 0x28, "leveled list size");

class TESLevItem : public TESBoundObject, public TESLeveledList
{
public:
    bool Load(TESFile* file) override;  // compared: 0x271c30
};
static_assert(sizeof(TESLevItem) == 0x58, "leveled item size");
