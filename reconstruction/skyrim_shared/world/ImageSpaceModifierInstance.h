// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, 2013 map symbols, sibling sources).
// Code origin: original; the list layout follows reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a4400.h.
// Adapted bodies: NiPointer constructors and destructor and BSSimpleList::AddTail follow the sibling files cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5844
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:39
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, ImageSpaceModifierInstance, ImageSpaceModifierInstanceForm, ImageSpaceModifierInstanceForm::imod, ImageSpaceModifierInstanceForm::Trigger, a_strength, a_target, ImageSpaceModifierInstance::IsForm, ImageSpaceModifierInstance::flags, NiPointer, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstanceForm::ImageSpaceModifierInstanceForm: SYMBOLS(tesv-2013-map)
// BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::AddTail, BSSimpleList::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_TES, g_defaultIModDuration, TESModifiersHolder, CopyFrom, DestroyNode, VFunc02, VFunc38: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class NiAVObject;
class TESImageSpaceModifier;
class ImageSpaceModifierInstanceForm;

class ImageSpaceModifierInstance
{
public:
    virtual ~ImageSpaceModifierInstance();
    virtual void DeleteThis();  // 01
    virtual void VFunc02(); virtual void VFunc03(); virtual void VFunc04(); virtual void VFunc05();
    virtual void VFunc06(); virtual void VFunc07(); virtual void VFunc08(); virtual void VFunc09();
    virtual void VFunc10(); virtual void VFunc11(); virtual void VFunc12(); virtual void VFunc13();
    virtual void VFunc14(); virtual void VFunc15(); virtual void VFunc16(); virtual void VFunc17();
    virtual void VFunc18(); virtual void VFunc19(); virtual void VFunc20(); virtual void VFunc21();
    virtual void VFunc22(); virtual void VFunc23(); virtual void VFunc24(); virtual void VFunc25();
    virtual void VFunc26(); virtual void VFunc27(); virtual void VFunc28(); virtual void VFunc29();
    virtual void VFunc30(); virtual void VFunc31(); virtual void VFunc32(); virtual void VFunc33();
    virtual void VFunc34(); virtual void VFunc35(); virtual void VFunc36(); virtual void VFunc37();
    virtual void VFunc38();
    virtual ImageSpaceModifierInstanceForm* IsForm();  // 39 (+0x138)

    // volatile: reference count modified atomically across threads
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
    std::uint8_t unk10[0x14];    // 10
    std::uint32_t flags;         // 24
};
static_assert(offsetof(ImageSpaceModifierInstance, flags) == 0x24, "flags offset");
static_assert(sizeof(ImageSpaceModifierInstance) == 0x28, "ImageSpaceModifierInstance size");

class ImageSpaceModifierInstanceForm : public ImageSpaceModifierInstance
{
public:
    ImageSpaceModifierInstanceForm(TESImageSpaceModifier* a_imod, float a_age, float a_strength, NiAVObject* a_target);  // callee at 0x2a35b0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static ImageSpaceModifierInstanceForm* Trigger(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // compared: 0x2a3940

    TESImageSpaceModifier* imod;  // 28
    std::uint8_t unk30[0x20];     // 30
};
static_assert(offsetof(ImageSpaceModifierInstanceForm, imod) == 0x28, "imod offset");
static_assert(sizeof(ImageSpaceModifierInstanceForm) == 0x50, "ImageSpaceModifierInstanceForm size");

template <class T>
class NiPointer
{
public:
    void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            // Atomic reference count increment across threads.
            _InterlockedIncrement(&a_ptr->m_uiRefCount);
        }
        _ptr = a_ptr;
    }

    NiPointer() : _ptr(nullptr) {}
    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            // Atomic reference count increment across threads.
            _InterlockedIncrement(&a_ptr->m_uiRefCount);
        }
    }
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr)
    {
        Acquire(_ptr);
    }
    NiPointer& operator=(const NiPointer& a_other)
    {
        if (_ptr != a_other._ptr) {
            T* old = _ptr;
            if (a_other._ptr) {
                // Atomic reference count increment across threads.
                _InterlockedIncrement(&a_other._ptr->m_uiRefCount);
            }
            if (old) {
                // Atomic reference count decrement across threads.
                const long count = _InterlockedDecrement(&old->m_uiRefCount);
                if (count == 0) {
                    old->DeleteThis();
                }
            }
            _ptr = a_other._ptr;
        }
        return *this;
    }
    ~NiPointer()
    {
        T* ptr = _ptr;
        if (ptr) {
            // Atomic reference count decrement across threads.
            const long count = _InterlockedDecrement(&ptr->m_uiRefCount);
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }
    NiPointer& CopyFrom(const NiPointer& a_other);  // callee at 0x2a5410, not compared

    explicit operator bool() const { return _ptr != nullptr; }
    T* get() const { return _ptr; }

    T* _ptr;
};

template <class T>
class BSSimpleList
{
public:
    BSSimpleList(const T& a_value) : m_item(a_value), m_pkNext(nullptr) {}

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void DestroyNode(std::int32_t a_delete);  // callee at 0x2a5460, not compared

    void AddTail(const T& a_value)
    {
        if (!a_value) {
            return;
        }
        BSSimpleList* tail = this;
        while (tail->m_pkNext) {
            tail = tail->m_pkNext;
        }
        if (tail->m_item) {
            tail->m_pkNext = new BSSimpleList(a_value);
        } else {
            tail->m_item = a_value;
        }
    }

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
                    // Atomic reference count decrement across threads.
                    const long count = _InterlockedDecrement(&old->m_uiRefCount);
                    if (count == 0) {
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
static_assert(sizeof(BSSimpleList<NiPointer<ImageSpaceModifierInstance>>) == 0x10, "BSSimpleList size");

struct TESModifiersHolder
{
    std::uint8_t unk00[0x108];
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>> modifiers;  // 108
};

extern TESModifiersHolder* g_TES;
extern const float g_defaultIModDuration;
