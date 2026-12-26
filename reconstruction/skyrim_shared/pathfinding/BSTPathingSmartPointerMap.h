// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the maps, their searches and their class names from the Fallout 4 sibling (f4_decomp); through the included headers, community declarations, sibling game code and names from the 2013 linker map).
// Code origin: the class names, the order of the maps, the forwarding methods and the steps of the maps' Write, Read, FindKey and Find follow the opened Fallout 4 sibling; the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_0_o2.cpp:286 PathingStreamSaveGame::DoWritePathingSolution (the maps' names and types and the forwarding call; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_o2.cpp:1172 PathingStreamLoadGame::DoReadPathingRequest (the forwarding call; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_f_o2.cpp:1255 PathingStreamLoadGame::DoReadPlayIdleResult (the forwarding call; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_1_f4.cpp:638 BSTPathingSmartPointerMap::Write (the steps of the map's Write; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_1_f4.cpp:154 BSTPathingSmartPointerMap::Read (the steps of the map's Read, and its GetAt, for FindKey and Find; CC0-1.0)
// BSPathingStreamWrite, BSPathingStreamRead, PathingStreamSaveGame, PathingStreamLoadGame: EXE_RTTI STANDIN; partial views
// GetDynamicDataVersionNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTPathingSmartPointerMap, BSTSmartPointerPathingFactoryManager, IMovementPlayIdleResultDummyFactory, pathingSolutionMap, playIdleMap, Write, Read, WriteUInt32, ReadUInt32: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DoWritePathingRequest, DoWritePathingSolution, DoWritePlayIdleResult, DoReadPathingRequest, DoReadPathingSolution, DoReadPlayIdleResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the four that the sibling does not define are named after the ones it does
// WriteUInt64, ReadUInt64, Set, Find, FindKey, ReadKey, pathingRequestMap, key, value: GUESS(low)
// PathingObjectMaps, g_pathingObjectMaps, GetCurrent, PathingMapEntry, kWideKeyVersion, kNoType, Slot00 to Slot12: GUESS(low)
// a_stream, a_object, a_key, a_value, a_found, stored, loaded, known, narrowKey, object, GetKey, typeID, count, found, index, i: GUESS(low)
// PathingObjectPointer, its aliases, BSPathingRequest, BSPathingSolution, IMovementPlayIdleResult: from PathingObjectPointer.h, labelled there
// List6b7650, kNoIndex6b7650: from unmapped/support/List6b7650.h, labelled there
// Adapted bodies: BSTPathingSmartPointerMap::Write, BSTPathingSmartPointerMap::Read, BSTPathingSmartPointerMap::FindKey, BSTPathingSmartPointerMap::Find
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/List6b7650.h"
#include "PathingObjectPointer.h"

// Writes pathing objects. The number writers are pure here; the object writers follow them.
// The merged BGSProcedureDialogueActivateExecState_4632c0.h and _4634d0.h call the slots for a request Write and Read, which are guesses;
// the names here are the sibling's. PathingRequestFlyLand_4f7010.h calls the last slot of the reader GetStreamVersion, also a guess.
class BSPathingStreamWrite
{
public:
    virtual void Slot00() = 0;                                                                 // 00
    virtual void Slot01() = 0;                                                                 // 01
    virtual bool WriteUInt64(std::uint64_t a_value) = 0;                                       // 02
    virtual void Slot03() = 0;                                                                 // 03
    virtual bool WriteUInt32(std::uint32_t a_value) = 0;                                       // 04
    virtual void Slot05() = 0;                                                                 // 05
    virtual void Slot06() = 0;                                                                 // 06
    virtual void Slot07() = 0;                                                                 // 07
    virtual void Slot08() = 0;                                                                 // 08
    virtual void Slot09() = 0;                                                                 // 09
    virtual void Slot0A() = 0;                                                                 // 0A
    virtual void Slot0B() = 0;                                                                 // 0B
    virtual bool DoWritePathingRequest(const PathingRequestPointer& a_object);     // 0C
    virtual bool DoWritePathingSolution(const PathingSolutionPointer& a_object);   // 0D
    virtual bool DoWritePlayIdleResult(const PlayIdleResultPointer& a_object);                 // 0E
};

// Reads pathing objects. It has one more slot in front of the object readers.
// Slot 02 reads the eight-byte keys here, so it takes an unsigned integer; the merged BSPathingLocation_11b81e0.h has it as ReadDouble.
class BSPathingStreamRead
{
public:
    virtual void Slot00() = 0;                                                           // 00
    virtual void Slot01() = 0;                                                           // 01
    virtual bool ReadUInt64(std::uint64_t& a_value) = 0;                                 // 02
    virtual void Slot03() = 0;                                                           // 03
    virtual bool ReadUInt32(std::uint32_t& a_value) = 0;                                 // 04
    virtual void Slot05() = 0;                                                           // 05
    virtual void Slot06() = 0;                                                           // 06
    virtual void Slot07() = 0;                                                           // 07
    virtual void Slot08() = 0;                                                           // 08
    virtual void Slot09() = 0;                                                           // 09
    virtual void Slot0A() = 0;                                                           // 0A
    virtual void Slot0B() = 0;                                                           // 0B
    virtual void Slot0C() = 0;                                                           // 0C
    virtual bool DoReadPathingRequest(PathingRequestPointer& a_object);      // 0D
    virtual bool DoReadPathingSolution(PathingSolutionPointer& a_object);    // 0E
    virtual bool DoReadPlayIdleResult(PlayIdleResultPointer& a_object);                  // 0F
    virtual void Slot10();                                                               // 10
    virtual void Slot11();                                                               // 11
    virtual void Slot12();                                                               // 12
    virtual std::uint32_t GetDynamicDataVersionNumber();                                 // 13
};

// Writes an object with its type in front, and makes one of the type it reads.
template <class T>
class BSTSmartPointerPathingFactoryManager
{
public:
    static constexpr std::uint32_t kNoType = 0;

    static bool Write(BSPathingStreamWrite* a_stream, const PathingObjectPointer<T>& a_object)
    {
        if (a_object.ptr) {
            const std::uint32_t typeID = a_object.ptr->GetType();
            a_stream->WriteUInt32(typeID);
            a_object.ptr->Write(a_stream);
        } else {
            a_stream->WriteUInt32(kNoType);
        }
        return true;
    }

    static bool Read(BSPathingStreamRead* a_stream, PathingObjectPointer<T>& a_object);  // callees at 0x7acbf0, which the merged StoredObjectLoader_79adb0 holds, and 0x7acda0
};

// Stands in for a factory: idle results are not kept in the stream.
class IMovementPlayIdleResultDummyFactory
{
public:
    static bool Write(BSPathingStreamWrite*, const PlayIdleResultPointer&) { return true; }
    static bool Read(BSPathingStreamRead*, PlayIdleResultPointer&) { return true; }
};

// An object a stream has met, and the address it had when it was written.
template <class Pointer>
struct PathingMapEntry
{
    std::uint64_t key;    // 00
    Pointer       value;  // 08
};

// The objects a stream has met so far. Each object goes into the stream once; after that only its address does.
template <class Pointer, class Factory>
class BSTPathingSmartPointerMap : public List6b7650<PathingMapEntry<Pointer>, BSScrapArrayAllocator>
{
public:
    // Writes the object's address, and the object itself when the stream has not met it yet.
    bool Write(BSPathingStreamWrite* a_stream, const Pointer& a_object)
    {
        auto* const         object = a_object.ptr;
        const std::uint64_t key = GetKey(object);
        a_stream->WriteUInt64(key);
        Pointer known;
        bool    stored = true;
        if (object && !Find(object, known)) {
            stored = Factory::Write(a_stream, a_object);
            Set(key, a_object);
        }
        return stored;
    }

    // Reads an address, and the object itself when the stream has not met that address yet.
    bool Read(BSPathingStreamRead* a_stream, Pointer& a_object)
    {
        bool                loaded = true;
        const std::uint64_t key = ReadKey(a_stream);
        Pointer             known;
        if (key && !Find(reinterpret_cast<const void*>(key), known)) {
            loaded = Factory::Read(a_stream, a_object);
            Set(key, a_object);
        } else {
            a_object = known;
        }
        return loaded;
    }

private:
    // The first version whose keys are eight bytes wide.
    static constexpr std::uint32_t kWideKeyVersion = 75;

    // The number that stands for an object in the stream and in the map: its address.
    static std::uint64_t GetKey(const void* a_object) { return reinterpret_cast<std::uint64_t>(a_object); }

    // Reads the address of an object as the stream's version has it.
    static std::uint64_t ReadKey(BSPathingStreamRead* a_stream)
    {
        std::uint64_t key;
        if (a_stream->GetDynamicDataVersionNumber() >= kWideKeyVersion) {
            a_stream->ReadUInt64(key);
        } else {
            std::uint32_t narrowKey;
            a_stream->ReadUInt32(narrowKey);
            key = narrowKey;
        }
        return key;
    }

    // Replaces the object of a_key, or adds one. Callees at 0x7acf60, 0x7ad0c0 and 0x7ad240; the merged Owner7acf60 holds the first.
    void Set(const std::uint64_t& a_key, const Pointer& a_value);

    // Returns the index of the entry with a_key, or kNoIndex6b7650.
    std::uint32_t FindKey(const std::uint64_t& a_key)
    {
        std::uint32_t       found = kNoIndex6b7650;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNoIndex6b7650; ++i) {
            // NOTE: original picks one of the two on every pass
            found = a_key == (*this)[i].key ? i : found;
        }
        return found;
    }

    // Gives a_found the pointer the map keeps for a_object; false when there is none.
    bool Find(const void* a_object, Pointer& a_found)
    {
        const std::uint32_t index = FindKey(GetKey(a_object));
        if (index != kNoIndex6b7650) {
            a_found = (*this)[index].value;
            return true;
        }
        return false;
    }
};

// Every kind of object that a save game's pathing streams keep apart.
struct PathingObjectMaps
{
    // The maps of the save or load the thread is busy with.
    static PathingObjectMaps& GetCurrent();

    BSTPathingSmartPointerMap<PathingRequestPointer, BSTSmartPointerPathingFactoryManager<BSPathingRequest>>   pathingRequestMap;   // 00
    BSTPathingSmartPointerMap<PathingSolutionPointer, BSTSmartPointerPathingFactoryManager<BSPathingSolution>> pathingSolutionMap;  // 20
    BSTPathingSmartPointerMap<PlayIdleResultPointer, IMovementPlayIdleResultDummyFactory>                                  playIdleMap;         // 40
};
static_assert(offsetof(PathingObjectMaps, pathingSolutionMap) == 0x20, "PathingObjectMaps::pathingSolutionMap offset");
static_assert(offsetof(PathingObjectMaps, playIdleMap) == 0x40, "PathingObjectMaps::playIdleMap offset");

extern thread_local PathingObjectMaps* g_pathingObjectMaps;

inline PathingObjectMaps& PathingObjectMaps::GetCurrent()
{
    return *g_pathingObjectMaps;
}

// Writes pathing objects to a save game.
class PathingStreamSaveGame : public BSPathingStreamWrite
{
public:
    bool DoWritePathingRequest(const PathingRequestPointer& a_object) override;    // 0C, compared: 0x7ac610
    bool DoWritePathingSolution(const PathingSolutionPointer& a_object) override;  // 0D, compared: 0x7ac750
    bool DoWritePlayIdleResult(const PlayIdleResultPointer& a_object) override;                // 0E, compared: 0x7ac8a0
};

// Reads pathing objects from a save game.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    bool DoReadPathingRequest(PathingRequestPointer& a_object) override;    // 0D, compared: 0x7abe20
    bool DoReadPathingSolution(PathingSolutionPointer& a_object) override;  // 0E, compared: 0x7abfa0
    bool DoReadPlayIdleResult(PlayIdleResultPointer& a_object) override;                // 0F, compared: 0x7ac130
};
