// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackfileObjectBuilder_c677f0, BuiltObject: GUESS(low) STANDIN; the class is not identified, only that it fills an hkPackfileData with objects made from hkDataObject handles
// hkPackfileData_c677f0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkPackfileData, whose merged declarations end before the members used here
// hkVariant, m_object, m_class, hkClass: CRASHLOGGER_PDB(59818@2026.10.24)
// getName, TrackedBlock, block, numBytes, type, classNames, objects, blocks, Pointer, Block, object, target, isVariant, isCounted, pointers, ObjectRecord, variant, references, size: GUESS(low)
// linkPointer, finishObject, addClassNames, waiting, pointerPatches, records, inProgress, finished, data, kCountedObject, kBlockType, LinkResult, kDone, kLoop, RecordMap, unk00, unk30, unk68, unk78, a_patch, a_object, a_built, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerArray.h"
#include "hkBool.h"
#include "hkMapBase_b71400.h"
#include "hkSerializeMultiMap_c674f0.h"

class hkClass
{
public:
    const char* getName() const;  // callee at 0xab16c0; merged as Unkab16c0::Functionab16c0
};

// An object of any class.
struct hkVariant
{
    void*    m_object;  // 00
    hkClass* m_class;   // 08
};
static_assert(sizeof(hkVariant) == 0x10, "hkVariant size");

// Owns what was loaded from one file.
class hkPackfileData_c677f0
{
public:
    struct TrackedBlock
    {
        void*        block;     // 00
        std::int32_t numBytes;  // 08
        std::int32_t type;      // 0C
    };
    static_assert(sizeof(TrackedBlock) == 0x10, "TrackedBlock size");

    std::uint64_t unk00[4];  // 00
    hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations> classNames;  // 20, the name of the class of each object
    std::uint64_t unk30[5];  // 30
    ContainerArray<void*>        objects;  // 58, counted objects
    ContainerArray<TrackedBlock> blocks;   // 68, all other memory
};
static_assert(offsetof(hkPackfileData_c677f0, objects) == 0x58, "hkPackfileData_c677f0::objects offset");

// What one object left behind when it was built: its pointers to other objects and the memory it took.
struct BuiltObject
{
    struct Pointer
    {
        HandleKey object;     // 00
        void**    target;     // 10
        hkBool    isVariant;  // 18
        hkBool    isCounted;  // 19
    };
    static_assert(sizeof(Pointer) == 0x20, "Pointer size");

    struct Block
    {
        void*        block;     // 00
        std::int32_t numBytes;  // 08
    };
    static_assert(sizeof(Block) == 0x10, "Block size");

    ContainerArray<Pointer> pointers;  // 00
    ContainerArray<Block>   blocks;    // 10
};

// What is known of an object that was built.
struct ObjectRecord
{
    hkVariant    variant;     // 00
    std::int32_t references;  // 10
    std::int32_t size;        // 14
};
static_assert(sizeof(ObjectRecord) == 0x18, "ObjectRecord size");

// Builds the objects of one file and connects the pointers between them.
class PackfileObjectBuilder_c677f0
{
public:
    static constexpr std::int32_t kCountedObject = -1;  // stands for the size of a counted object, which knows its own
    static constexpr std::int32_t kBlockType = 6;

    enum class LinkResult : std::int32_t
    {
        kDone = 0,
        kLoop = 1,
    };

    using RecordMap = hkMapBase<HandleKey, ObjectRecord, HandleKeyOperations>;

    LinkResult linkPointer(const PointerPatch& a_patch, const HandleKey& a_object);  // callee at 0xc67ff0, declared only
    LinkResult finishObject(const BuiltObject& a_built);                             // compared: 0xc677f0
    void       addClassNames(hkPackfileData_c677f0& a_data) const;                   // compared: 0xc66db0

    ContainerArray<HandleKey>  waiting;         // 00, objects that a counted pointer waits for
    hkSerializeMultiMap_c674f0 pointerPatches;  // 10, pointers to objects that are not built yet
    RecordMap                  records;         // 38
    ContainerArray<HandleKey>  inProgress;      // 48
    ContainerArray<hkVariant>  finished;        // 58
    void*                      unk68;           // 68
    hkPackfileData_c677f0*     data;            // 70
    std::int32_t               unk78;           // 78
};
static_assert(offsetof(PackfileObjectBuilder_c677f0, records) == 0x38, "PackfileObjectBuilder_c677f0::records offset");
static_assert(offsetof(PackfileObjectBuilder_c677f0, unk78) == 0x78, "PackfileObjectBuilder_c677f0::unk78 offset");
