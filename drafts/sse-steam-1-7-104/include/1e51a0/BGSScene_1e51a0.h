// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB virtual table names; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, TESForm::CreateDuplicateForm, TESForm::Copy, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::formFlags, TESForm::formID, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CreateDuplicateForm in slot 0x09, Copy in slot 0x2F, GetFormEditorID in slot 0x32, SetFormEditorID in slot 0x33 (RE/T/TESForm.h)
// NiTMapBase, NiTMapItem, NiTMapItem::next, NiTMapItem::first, NiTMapItem::second, NiTMapBase::_capacity, NiTMapBase::_data, NiTMapBase::malloc_value, NiTMapBase::free_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); malloc_value in slot 0x05, free_value in slot 0x06 (RE/N/NiTMapBase.h)
// MemoryManager, Allocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; through the shared header bscore/MemoryManager.h
// BSStringT, DynamicMemoryManagementPol, BSString, BSStringT::_data, BSStringT::_size, BSStringT::_capacity, BSStringT::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESForm::sourceFiles, TESForm::inGameFormFlags, TESForm::pad1B, TESForm::pad1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles reduced to a pointer-sized slot
// BSStringT::Assign, BSStringT::Clear, NiTMapBase::BucketOf, NiTMapBase::SameKey, NiTMapBase::StoreEntry, NiTMapBase::ClearEntry, NiTMapBase::SetAt, NiTMapBase::count, NiTMapBase::unk0C, FormCopyMap, BaseFormComponent::Slot01, BaseFormComponent::Slot02, BaseFormComponent::Slot03, Function1c20f0, maxLength, wanted, stored, entry, key, value, source, copyMap, createEditorID, duplicate, savedEditorID: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404e7620.cpp:48 resembles BSStringT::~BSStringT (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "../../../../reconstruction/bscore/MemoryManager.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_10c1d0.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_10c240.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

template <class T, std::uint32_t N>
class DynamicMemoryManagementPol
{
};

// Heap-owned text with a 16-bit length and capacity.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Policy>
class BSStringT : public Policy<T, N>
{
public:
    explicit BSStringT(const T* initial) { Clear(); Assign(initial); }
    ~BSStringT()
    {
        if (_data) {
            MemoryManager::Instance().Deallocate(_data, false);
            _data = nullptr;
        }
    }

    void Clear()
    {
        _data = nullptr;
        _size = 0;
        _capacity = 0;
    }

    const T* c_str() const { return _data ? _data : ""; }

    bool Assign(const T* source, std::uint32_t maxLength = 0);

    // 00
    T* _data;
    // 08
    std::uint16_t _size;
    // 0A
    std::uint16_t _capacity;
};

using BSString = BSStringT<char, 0xFFFFFFFF, DynamicMemoryManagementPol>;
static_assert(sizeof(BSString) == 0x10, "a text pointer and two 16-bit counts");

// Copies source (at most maxLength characters when that is not zero), growing the buffer when it is too small.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Policy>
inline bool BSStringT<T, N, Policy>::Assign(const T* source, std::uint32_t maxLength)
{
    const std::uint32_t sourceLength = source ? static_cast<std::uint32_t>(std::strlen(source)) : 0;
    std::uint32_t wanted = (maxLength ? maxLength : sourceLength) + 1;
    T* const previous = _data;
    std::uint16_t room = _capacity;
    if (_capacity < wanted) {
        _data = static_cast<T*>(MemoryManager::Instance().Allocate(wanted, 0, false));
        const std::uint32_t granted = _data ? wanted : 0;
        room = granted < 0x10000 ? static_cast<std::uint16_t>(granted) : 0xFFFF;
        _capacity = room;
        if (room < wanted) {
            wanted = room;
        }
    }
    const std::uint32_t copied = sourceLength < wanted ? sourceLength : wanted - 1;
    if (_data) {
        if (!source) {
            if (wanted) {
                _data[0] = 0;
                _size = 0;
            } else {
                _data = nullptr;
                _size = 0;
                _capacity = 0;
            }
        } else if (room > 0) {
            if (source < _data && _data <= source + copied) {
                Function10c1d0(_data, room, source, copied);
            } else if (_data != source) {
                Function10c240(_data, room, source, copied);
            }
            _data[copied] = 0;
            if (copied <= 0xFFFF) {
                _size = static_cast<std::uint16_t>(copied);
            } else {
                _size = 0xFFFF;
            }
        } else {
            _size = 0;
        }
        if (previous != _data && previous) {
            MemoryManager::Instance().Deallocate(previous, false);
        }
    }
    return copied != 0;
}

template <class Key, class Value>
struct NiTMapItem
{
    // 00
    NiTMapItem* next;
    // 08
    Key first;
    // 10
    Value second;
};

// Hash map with a bucket array of singly linked entries; hashing, key comparison and entry storage are virtual.
template <class Key, class Value>
class NiTMapBase
{
public:
    using Item = NiTMapItem<Key, Value>;

    virtual ~NiTMapBase();
    virtual std::uint32_t BucketOf(Key key) const;
    virtual bool SameKey(Key wanted, Key stored) const;
    virtual void StoreEntry(Item* entry, Key key, Value value);
    virtual void ClearEntry(Item* entry);
    virtual Item* malloc_value() = 0;
    virtual void free_value(Item* entry) = 0;

    // Replaces the value mapped to key, or puts a new entry at the head of key's bucket.
    void SetAt(Key key, Value value)
    {
        const std::uint32_t bucket = BucketOf(key);
        for (Item* entry = _data[bucket]; entry; entry = entry->next) {
            if (SameKey(key, entry->first)) {
                entry->second = value;
                return;
            }
        }
        Item* entry = malloc_value();
        StoreEntry(entry, key, value);
        entry->next = _data[bucket];
        _data[bucket] = entry;
        ++count;
    }

    // 08
    std::uint32_t _capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    Item** _data;
    // 18
    std::uint32_t count;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
};

class TESForm : public BaseFormComponent
{
public:
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual TESForm* CreateDuplicateForm(bool createEditorID, void* copyMap);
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
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Copy(TESForm* source);
    virtual void Slot30();
    virtual void Slot31();
    // The base form keeps no editor ID in the game.
    virtual const char* GetFormEditorID() const { return ""; }
    virtual bool SetFormEditorID(const char* editorID);

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t pad1B;
    // 1C
    std::uint32_t pad1C;
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is a vtable and 0x18 bytes of data");

// Original form to duplicate, as filled by CreateDuplicateForm.
using FormCopyMap = NiTMapBase<TESForm*, TESForm*>;

// Returns a new, empty form of the given type, or null.
TESForm* Function1c20f0(std::uint8_t formType);
