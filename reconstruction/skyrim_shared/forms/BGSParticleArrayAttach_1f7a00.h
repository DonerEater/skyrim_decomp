// Source exposure: mixed (community headers; 2013 map names; run-time type names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the order of the virtual functions follows the pinned image; the array classes follow the merged bscore/BSTArray.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_3_f4.cpp:54
// Adapted bodies: BGSParticleArrayAttach::CollectEmitterPolicy::~CollectEmitterPolicy from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_3_f4.cpp:54 (CC0-1.0)
// BGSParticleArrayAttach, EmitterPolicy, CollectEmitterPolicy: EXE_RTTI
// BSPSysArrayEmitter, Process, Reset: SYMBOLS(tesv-2013-map)
// BSTArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, Free_ce0ed0, unk0C, GetSize, unk04, a_index, elements, Clear, a_emitter, emitters: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_6_f4.cpp:192 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403559b0.cpp:62 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class BSPSysArrayEmitter;

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();
    void Free_ce0ed0();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();

    std::uint32_t GetSize() const { return size; }

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

// The merged bscore/BSTArray.h has no element access, which this unit needs.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    T& operator[](std::uint32_t a_index)
    {
        T* elements = static_cast<T*>(data);
        return elements[a_index];
    }

    void Clear()
    {
        if (data) {
            Free_ce0ed0();
            size = 0;
        }
    }
};

class BGSParticleArrayAttach
{
public:
    // An action applied to every particle emitter of an attached model.
    class EmitterPolicy
    {
    public:
        virtual ~EmitterPolicy() {}                             // 00
        virtual void Process(BSPSysArrayEmitter* a_emitter) = 0;  // 01
        virtual void Reset() = 0;                               // 02
    };

    // Collects the emitters it is shown.
    class CollectEmitterPolicy : public EmitterPolicy
    {
    public:
        ~CollectEmitterPolicy() override;  // compared: 0x1f7a00
        void Process(BSPSysArrayEmitter* a_emitter) override;
        void Reset() override;

        BSTArray<BSPSysArrayEmitter*> emitters;  // 08
    };
};
static_assert(sizeof(BGSParticleArrayAttach::CollectEmitterPolicy) == 0x20, "CollectEmitterPolicy size");
static_assert(offsetof(BGSParticleArrayAttach::CollectEmitterPolicy, emitters) == 0x08, "CollectEmitterPolicy::emitters offset");
