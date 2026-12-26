// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_4_f4.cpp:921 resembles NiAVObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiAVObject, WeaponAnimationGraphManagerHolder, BIPOBJECT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiAVObject::DeleteThis, NiAVObject::DecRefCount, NiAVObject::refCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WeaponAnimationGraphManagerHolder::DecRefCount, WeaponAnimationGraphManagerHolder::refCount, RefPointer2178d0::Reset, RefPointer2178d0::object, ModelHandle2178d0::Reset, ModelHandle2178d0::entry, kHandlesPerPage, HandlePage2178d0::items, HandlePage2178d0::next: GUESS(low)
// HandleQueue2178d0::FreePage, HandleQueue2178d0::ReleaseHeadPage, HandleQueue2178d0::Clear, HandleQueue2178d0::headPage, HandleQueue2178d0::tailNextPtr, HandleQueue2178d0::tailPage, HandleQueue2178d0::freePages, HandleQueue2178d0::writePtr, HandleQueue2178d0::readPtr, HandleQueue2178d0::count, BIPOBJECT::Reset, BIPOBJECT::handles: GUESS(low)
// RefPointer2178d0, ReleaseModel20c650, ModelHandle2178d0, HandlePage2178d0, HandleQueue2178d0: GUESS(low); the number is an address
// BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPOBJECT::unk68, BIPOBJECT::unk70: GUESS(low); placeholders, purpose unknown
// a_entry, a_page: GUESS(low)
// Adapted bodies: the loops that empty the queue, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:437 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class BGSTextureSet;
class TESForm;
class TESModel;
class TESObjectARMA;

class NiAVObject
{
public:
    virtual ~NiAVObject();      // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (remaining == 0) {
            DeleteThis();
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

// Holds the animations of a weapon the actor carries.
class WeaponAnimationGraphManagerHolder
{
public:
    virtual ~WeaponAnimationGraphManagerHolder();  // 00

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            delete this;
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

// A counted pointer.
template <class T>
class RefPointer2178d0
{
public:
    // Drops the object, if there is one.
    void Reset()
    {
        T* const oldObject = object;
        if (oldObject) {
            object = nullptr;
            oldObject->DecRefCount();
        }
    }

    T* object;  // 00
};

struct ModelEntry20c650;

// noexcept: the caller has no cleanup for an exception from this call.
void ReleaseModel20c650(ModelEntry20c650* a_entry) noexcept;  // callee at 0x20c650

// A counted handle of a loaded model; the destructor gives the model back.
class ModelHandle2178d0
{
public:
    ~ModelHandle2178d0() { ReleaseModel20c650(entry); }

    // Gives the model back, if there is one.
    void Reset()
    {
        ModelEntry20c650* const oldEntry = entry;
        if (oldEntry) {
            entry = nullptr;
            ReleaseModel20c650(oldEntry);
        }
    }

    ModelEntry20c650* entry;  // 00
};

constexpr std::size_t kHandlesPerPage = 16;

struct HandlePage2178d0
{
    ModelHandle2178d0 items[kHandlesPerPage];  // 00
    HandlePage2178d0* next;                    // 80
};

// A queue that keeps its items in linked pages.
class HandleQueue2178d0
{
public:
    void FreePage(HandlePage2178d0* a_page);  // callee at 0xce3eb0

    // Removes the first page and gives its memory back.
    void ReleaseHeadPage()
    {
        HandlePage2178d0* next = headPage->next;
        if (headPage == tailPage) {
            writePtr = nullptr;
            readPtr = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            readPtr = next->items;
        }
        FreePage(headPage);
        headPage = next;
    }

    // Destroys the items and frees all pages, the spare ones too.
    void Clear()
    {
        while (count != 0) {
            readPtr->~ModelHandle2178d0();
            ++readPtr;
            if (readPtr >= headPage->items + kHandlesPerPage) {
                ReleaseHeadPage();
            }
            --count;
        }
        while (headPage) {
            ReleaseHeadPage();
        }
        tailPage = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        tailNextPtr = &headPage;
        while (freePages) {
            HandlePage2178d0* next = freePages->next;
            FreePage(freePages);
            freePages = next;
        }
    }

    HandlePage2178d0*  headPage;     // 00
    HandlePage2178d0** tailNextPtr;  // 08
    HandlePage2178d0*  tailPage;     // 10
    HandlePage2178d0*  freePages;    // 18
    ModelHandle2178d0* writePtr;     // 20
    ModelHandle2178d0* readPtr;      // 28
    std::uint32_t      count;        // 30
};
static_assert(sizeof(HandleQueue2178d0) == 0x38, "HandleQueue2178d0 size");

// What an actor wears in one place of its body.
struct BIPOBJECT
{
    void Reset();

    TESForm*                       item;           // 00
    TESObjectARMA*                 addon;          // 08
    TESModel*                      part;           // 10
    BGSTextureSet*                 skinTexture;    // 18
    RefPointer2178d0<NiAVObject>   partClone;      // 20
    HandleQueue2178d0              handles;        // 28
    RefPointer2178d0<WeaponAnimationGraphManagerHolder> weaponManager;  // 60
    bool                           unk68;          // 68
    ModelHandle2178d0              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");
