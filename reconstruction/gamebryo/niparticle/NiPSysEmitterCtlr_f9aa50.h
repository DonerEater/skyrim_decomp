// Source exposure: mixed (the pinned image listing and its RTTI; FNV and F3 sibling names in the resemblance credits only; community declarations, also through the included shared header; the names of the merged constructor unit 0xfa0cf0; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the declarations are taken from the merged reconstruction/gamebryo/niparticle/NiPSysEmitterCtlr_f9bf90.h, reduced to what this constructor needs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysEmitterCtlr, NiPSysModifierCtlr, NiInterpolator: EXE_RTTI
// NiRefObject, NiObject, NiPointer, BSFixedString, DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTSet, NiTPrimitiveSet, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the member at 0x80 is such a set is a guess
// NiMalloc, NiFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the engine heap functions NG declares beside its collections
// visibilityInterpolator, scaledLastTime, unk74: GUESS(low); the names the merged NiPSysEmitterCtlr.h uses for these offsets
// modifierName, modifier: GUESS(low); the names the merged unit 0xfa0cf0 uses
// unk0C, unk10, unk68, unk78, unk79, unk80, text, a_modifierName, a_string, count, initialSize, sizeInBytes, memory: GUESS(low)
// Adapted bodies: as named in the .cpp file. NiTSet::~NiTSet and NiRefObject::DecRefCount resemble CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTSet.h:29 (NiTSet::~NiTSet), src/RE/N/NiRefObject.cpp:28 (NiRefObject::DecRefCount) (MIT); those bodies were not opened. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Partial declaration of NiPSysEmitterCtlr for this unit: units of its other functions still keep their own (open R1 work).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The engine heap functions.
void* NiMalloc(std::size_t sizeInBytes);
void NiFree(void* memory);

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // count: GUESS(low); the count after this release.
        long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared volatile in the community NiRefObject; changed by Interlocked intrinsics
    volatile std::uint32_t _refCount;
    // 0C
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
};

class NiInterpolator : public NiObject
{
};

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

// The engine's pooled string.
class BSFixedString
{
public:
    explicit BSFixedString(const char* a_string);
    ~BSFixedString();

    const char* text;  // 00
};

// The direct base; its constructor and destructor are out of line.
class NiPSysModifierCtlr : public NiObject
{
public:
    explicit NiPSysModifierCtlr(const BSFixedString& a_modifierName);
    ~NiPSysModifierCtlr() override;

    // 10
    std::uint8_t unk10[0x40];
    // 50
    void* modifierName;
    // 58
    void* modifier;
};
static_assert(0x60 == sizeof(NiPSysModifierCtlr), "the emitter fields start after the base");

// A growable array on the engine heap; the allocator of the community form is folded into the
// two heap calls. Nothing is allocated when the initial size is zero.
template <class T>
class NiTSet
{
public:
    explicit NiTSet(std::uint32_t initialSize)
    {
        if (initialSize > 0) {
            _data = static_cast<T*>(::NiMalloc(sizeof(T) * initialSize));
        } else {
            _data = nullptr;
        }
        _capacity = initialSize;
        _size = 0;
    }

    ~NiTSet() { ::NiFree(_data); }

    // 00
    T* _data;
    // 08
    std::uint32_t _capacity;
    // 0C
    std::uint32_t _size;
};

// A set of plain values.
template <class T>
class NiTPrimitiveSet : public NiTSet<T>
{
public:
    explicit NiTPrimitiveSet(std::uint32_t initialSize = 0) : NiTSet<T>(initialSize) {}
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    explicit NiPSysEmitterCtlr(const char* a_modifierName);  // compared: 0xf9aa50
    ~NiPSysEmitterCtlr() override;

    // 60
    NiPointer<NiInterpolator> visibilityInterpolator;
    // 68
    void* unk68;
    // 70
    float scaledLastTime;
    // 74
    std::uint32_t unk74;
    // 78
    bool unk78;
    // 79
    std::uint8_t unk79[0x7];
    // 80
    NiTPrimitiveSet<void*> unk80;
};
static_assert(0x90 == sizeof(NiPSysEmitterCtlr), "the size the factories request");
