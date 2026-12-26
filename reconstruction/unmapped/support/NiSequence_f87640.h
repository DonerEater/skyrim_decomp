// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through BGSMaterialObject_321760.h, community headers and sibling decompilation names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSequence, NiSequence::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray, NiTPrimitiveArray, NiTObjectArray, NiTransformController: EXE_RTTI
// NiTextKeyExtraData: GUESS(low); the class of the member textKeys
// NiAlloc_eac790, NiFree_eaca30, g_niSequenceRTTI, AsSequence, CreateObject, Create, CreateFromFile, CreateFromStream, SetName: GUESS(low)
// data, maxSize, size, count, growBy, SetSize, name, objectNames, controllers, textKeys, unk50, unk54: GUESS(low)
// a_maxSize, a_growBy, a_size, a_name, a_path, a_index, a_out, a_stream, a_object, a_ptr, length, stream, sequence: GUESS(low)
// NiObject, NiRTTI, NiStream, NiPointer: from BGSMaterialObject_321760.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_o2.cpp:1162 resembles NiSequence::SetName (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/audio/BGSMaterialObject_321760.h"

class NiTransformController;

void* NiAlloc_eac790(std::size_t a_size);  // callee at 0xeac790
void  NiFree_eaca30(void* a_ptr);          // callee at 0xeaca30

extern const NiRTTI g_niSequenceRTTI;  // data at 0x331ef50

// An array of the engine. The second argument of the original template, which allocates, is left out.
template <class T>
class NiTArray
{
public:
    // Starts empty, with room for a_maxSize items.
    NiTArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        maxSize = static_cast<std::uint16_t>(a_maxSize);
        size = 0;
        count = 0;
        growBy = static_cast<std::uint16_t>(a_growBy);
        if (maxSize > 0) {
            data = static_cast<T*>(NiAlloc_eac790(maxSize * sizeof(T)));
        } else {
            data = nullptr;
        }
    }

    virtual ~NiTArray();

    // Changes the number of places.
    void SetSize(std::uint32_t a_maxSize);

    T*            data;     // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t count;    // 14
    std::uint16_t growBy;   // 16
};

// An array of plain values.
template <class T>
class NiTPrimitiveArray : public NiTArray<T>
{
};

// An array of objects that need their destructor.
template <class T>
class NiTObjectArray : public NiTArray<T>
{
};

// The text keys of an animation. A partial view: NiExtraData, the class between, is left out.
class NiTextKeyExtraData : public NiObject
{
};

// Transform controllers and the names of the objects that they move.
class NiSequence : public NiObject
{
public:
    // The engine heap; the creators test the allocation before they construct.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts without a name, with room for twelve controllers.
    NiSequence()
    {
        name = nullptr;
        objectNames.SetSize(12);
        objectNames.growBy = 12;
        controllers.SetSize(12);
        controllers.growBy = 12;
        textKeys = nullptr;
        unk50 = 0;
    }

    NiSequence(const char* a_name, std::uint32_t a_size, std::uint32_t a_growBy);  // compared: 0xf87640
    ~NiSequence() override;

    static NiObject* CreateObject();  // compared: 0xf870d0
    static NiObject* Create();        // compared: 0xf878d0, in NiSequence_f878d0.cpp
    static void CreateFromFile(const char* a_path, std::uint32_t a_index, NiPointer<NiSequence>& a_out, const char* a_name);  // compared: 0xf87430
    static void CreateFromStream(NiStream& a_stream, std::uint32_t a_index, NiPointer<NiSequence>& a_out, const char* a_name);  // compared: 0xf874e0

    // Replaces the name with a copy of a_name.
    void SetName(const char* a_name)
    {
        NiFree_eaca30(name);
        name = nullptr;
        if (a_name) {
            const std::size_t length = strlen(a_name) + 1;
            name = static_cast<char*>(NiAlloc_eac790(length));
            strcpy_s(name, length, a_name);
        }
    }

    char*                                            name;         // 10
    NiTPrimitiveArray<char*>                         objectNames;  // 18
    NiTObjectArray<NiPointer<NiTransformController>> controllers;  // 30
    NiPointer<NiTextKeyExtraData>                    textKeys;     // 48
    std::uint32_t                                    unk50;        // 50
    std::uint32_t                                    unk54;        // 54
};
static_assert(offsetof(NiSequence, controllers) == 0x30, "NiSequence::controllers offset");
static_assert(sizeof(NiSequence) == 0x58, "NiSequence size");

// The object as a sequence; null when it is not one.
inline NiSequence* AsSequence(NiObject* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return a_object->IsKindOf(g_niSequenceRTTI) ? static_cast<NiSequence*>(a_object) : nullptr;
}
