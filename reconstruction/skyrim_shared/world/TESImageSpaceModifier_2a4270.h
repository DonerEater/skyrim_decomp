// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, sibling sources).
// Code origin: reconstructed from the pinned image listing; the stand-ins and the list follow the merged reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a4400.h.
// Adapted bodies: NiPointer constructor and destructor and BSSimpleList::Remove, from the merged unit for 0x2a4400 (MIT header), which cites the sibling files below for a resemblance.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, ImageSpaceModifierInstance, NiPointer, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged ImageSpaceModifierInstance.h in this folder, which has the list, does not name the strength, and the headers that name it have no list
// ImageSpaceModifierInstance::strength, ImageSpaceModifierInstance::flags, DeleteThis, unk10, _ptr, a_ptr, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_uiRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the reference count
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESModifiersHolder: STANDIN GUESS(low)
// g_TES, g_crossfadeInstance, g_nextCrossfadeInstance, g_crossfadeDuration, g_crossfadeElapsed, TESModifiersHolder::modifiers, CopyFrom, DestroyNode: GUESS(low); as in the merged unit for 0x2a4400
// g_frameSeconds20d68d4: GUESS(low); named as in the merged unit gamebryo/nimain/BSFadeNode_14e6440.h
// TESImageSpaceModifier::Function2a4270, unk00, unk0C, unk18, a_other, a_delete, ptr, refsLeft, target, nextNode, cur, prev, old: GUESS(low)
// progress, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A running image space modifier.
class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();
    virtual void DeleteThis();  // 01

    // volatile: reference count modified atomically across threads
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t unk10;         // 10
    float         strength;      // 14
    std::uint8_t  unk18[0xC];    // 18
    std::uint32_t flags;         // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, strength) == 0x14, "strength offset");
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "flags offset");

// A reference-counted pointer.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object.
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            // hot path: interlocked reference count increment
            _InterlockedIncrement(&a_ptr->m_uiRefCount);
        }
    }
    // Drops the reference and deletes the object with the last one.
    ~NiPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            // hot path: interlocked reference count decrement and release
            const long refsLeft = _InterlockedDecrement(&ptr->m_uiRefCount);
            if (refsLeft == 0) {
                ptr->DeleteThis();
            }
        }
    }
    NiPointer& CopyFrom(const NiPointer& a_other);  // callee at 0x2a5410, not compared

    // Whether the pointer holds an object.
    explicit operator bool() const { return _ptr != nullptr; }
    // The plain pointer.
    T* get() const { return _ptr; }

    T* _ptr;
};

// A linked list whose first node is stored in place.
template <class T>
class BSSimpleList
{
public:
    void DestroyNode(std::int32_t a_delete);  // callee at 0x2a5460, not compared

    // Takes the first entry that holds the given object out of the list.
    void Remove(const T& a_value)
    {
        auto* target = a_value.get();
        if (!target) {
            return;
        }
        BSSimpleList* nextNode = m_pkNext;
        if (!nextNode && !m_item) {
            return;
        }
        BSSimpleList* cur = this;
        BSSimpleList* prev = this;
        do {
            if (cur->m_item.get() == target) {
                break;
            }
            prev = cur;
            cur = cur->m_pkNext;
        } while (cur);
        if (!cur) {
            return;
        }
        if (cur == this) {
            if (nextNode) {
                m_pkNext = nextNode->m_pkNext;
                m_item.CopyFrom(nextNode->m_item);
                nextNode->m_pkNext = nullptr;
                nextNode->DestroyNode(1);
            } else {
                auto* old = m_item._ptr;
                if (old) {
                    m_item._ptr = nullptr;
                    // hot path: interlocked reference count decrement and release
                    const long refsLeft = _InterlockedDecrement(&old->m_uiRefCount);
                    if (refsLeft == 0) {
                        old->DeleteThis();
                    }
                }
            }
        } else {
            prev->m_pkNext = cur->m_pkNext;
            cur->m_pkNext = nullptr;
            cur->DestroyNode(1);
        }
    }

    T m_item;                 // 00
    BSSimpleList* m_pkNext;   // 08
};

// The owner of the active modifier list.
struct TESModifiersHolder
{
    std::uint8_t unk00[0x108];
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> modifiers;  // 108
};

extern TESModifiersHolder* g_TES;
extern ImageSpaceModifierInstance* g_crossfadeInstance;
extern ImageSpaceModifierInstance* g_nextCrossfadeInstance;
extern float g_crossfadeDuration;
extern float g_crossfadeElapsed;
extern float g_frameSeconds20d68d4;

class TESImageSpaceModifier
{
public:
    static void Function2a4270();  // compared: 0x2a4270
};
