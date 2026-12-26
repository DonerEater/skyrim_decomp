// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: from the pinned image listing; the array stand-ins follow the merged bscore/BSTArray_73c7e0.h, the constructor of the face data the merged unmapped/support/Obj3eafe0, the element access CommonLibSSE-NG, BSTArray::Append the small array of Obj79e930_79e930 (pull request 4634 at 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FaceRelatedData::FaceRelatedData, from Obj3eafe0::Obj3eafe0 in the merged unmapped/support/Obj3eafe0 (CC0-1.0), with the community member names; BSTArrayAllocatorFunctor::BSTArrayAllocatorFunctor, from the merged bscore/BSTArray_73c7e0.h (MIT); BSTArray::Append, from BSTSmallArray::push_back in skyrim/ai/movement/Obj79e930_79e930 (pull request 4634 at 25741b858b, same contributor, MIT); BSTArray::operator[] and BSTArray::data, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// TESRace, faceRelatedData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged skyrim_shared/actors/TESRace.h describes the face data without its constructor and head parts
// FaceRelatedData, availableMorphs, numFlagsSet, tintMasks, faceDetailsTextureSets, defaultFaceDetailsTextureSet, presetNPCs, availableHairColors, defaultHairColor, headParts: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FaceRelatedData::FaceRelatedData: GUESS(low); the merged unmapped/support/Obj3eafe0.h has this constructor under a placeholder class
// Morph: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// morphFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an array of eight words here, there the first of eight separate words
// BGSHeadPart, BGSTextureSet, BGSColorForm, TESNPC, TintAsset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bscore/BSTArray_73c7e0.h lacks the growth and append functions, and the merged bsshader/BSImagespaceShader_14f43e0.h, which has them, lacks the constructors
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI STANDIN; declared again because it is built on the BSTArrayBase of this header
// a_newSize, a_value, a_index, a_size, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names of parameters
// ReserveSlotce0a20, Functionce0c10: GUESS(low); placeholder names that merged units use for these callees
// Function3e6980, Function3e8650: GUESS(low); the class follows from the face data at 0x4A8 and the merged neighbours
// Reserve, AddSlot, Append, a_allocator, a_functor, a_capacity, a_sex, a_part, a_textures, index, i, j, entry, faceData, Allocator, _allocator, kNoIndex, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/MemoryManager.h"

class BGSColorForm;
class BGSHeadPart;
class BGSTextureSet;
class TESNPC;

constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;  // what the growth code returns when there is no room

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};
static_assert(offsetof(BSTArrayHeapAllocator, _capacity) == 0x08, "BSTArrayHeapAllocator::_capacity offset");
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // Allocates or frees storage for an array.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;           // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) = 0;                              // 01
        virtual void Deallocate() = 0;                                                      // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element and returns its index, or kNoIndex.
    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);  // callee at 0xce0a20

    // Presumably grows the storage to hold a_newSize elements.
    void Functionce0c10(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_newSize, std::uint32_t a_elemSize);  // callee at 0xce0c10

    std::uint32_t _size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// Works on the storage of one array.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) override;
    void Deallocate() override;

    Allocator* _allocator;  // 08
};
static_assert(sizeof(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>) == 0x10, "BSTArrayAllocatorFunctor size");

// An engine array of pointers or other plain values.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Takes the memory from the engine heap; the image frees it with the global operator delete when a constructor fails.
    void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The first element.
    T* data() { return static_cast<T*>(_data); }

    // The element at an index that the caller has checked.
    T& operator[](std::uint32_t a_index) { return data()[a_index]; }

    // Asks for storage for a_newSize elements; the number of elements stays the same.
    void Reserve(std::uint32_t a_newSize)
    {
        Functionce0c10(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, a_newSize, sizeof(T));
    }

    // Adds an element without a value and returns it; the caller relies on the growth to succeed.
    T& AddSlot()
    {
        const std::uint32_t index = ReserveSlotce0a20(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        return (*this)[index];
    }

    // Adds a copy of a value, unless there is no room.
    void Append(const T& a_value)
    {
        const std::uint32_t index = ReserveSlotce0a20(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != kNoIndex) {
            new (data() + index) T(a_value);
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class TESRace
{
public:
    // The face options of one sex.
    struct FaceRelatedData
    {
        struct TintAsset;

        // One set of morph flags.
        struct Morph
        {
            std::int32_t morphFlags[8];  // 00
        };

        // Sets every morph flag and clears everything else; the merged unmapped/support/Obj3eafe0 compares this body at 0x3eafe0.
        FaceRelatedData()
        {
            tintMasks = nullptr;
            faceDetailsTextureSets = nullptr;
            defaultFaceDetailsTextureSet = nullptr;
            presetNPCs = nullptr;
            availableHairColors = nullptr;
            defaultHairColor = nullptr;
            headParts = nullptr;
            for (std::int32_t i = 0; i < 4; ++i) {
                numFlagsSet[i] = 0;
                for (std::int32_t j = 0; j < 8; ++j) {
                    availableMorphs[i].morphFlags[j] = -1;
                }
            }
        }

        // Takes the memory from the engine heap.
        void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        Morph                     availableMorphs[4];            // 00
        std::uint32_t             numFlagsSet[4];                // 80
        BSTArray<TintAsset*>*     tintMasks;                     // 90
        BSTArray<BGSTextureSet*>* faceDetailsTextureSets;        // 98
        BGSTextureSet*            defaultFaceDetailsTextureSet;  // A0
        BSTArray<TESNPC*>*        presetNPCs;                    // A8
        BSTArray<BGSColorForm*>*  availableHairColors;           // B0
        BGSColorForm*             defaultHairColor;              // B8
        BSTArray<BGSHeadPart*>*   headParts;                     // C0
    };

    void Function3e6980(std::int32_t a_sex, std::uint32_t a_index, BGSHeadPart* a_part);
    void Function3e8650(std::int32_t a_sex, std::uint32_t a_index, BGSTextureSet* a_textures);

    std::uint8_t     unk00[0x4A8];        // 000
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace::FaceRelatedData, faceDetailsTextureSets) == 0x98, "FaceRelatedData::faceDetailsTextureSets offset");
static_assert(offsetof(TESRace::FaceRelatedData, headParts) == 0xC0, "FaceRelatedData::headParts offset");
static_assert(sizeof(TESRace::FaceRelatedData) == 0xC8, "FaceRelatedData size");
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData offset");
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");
