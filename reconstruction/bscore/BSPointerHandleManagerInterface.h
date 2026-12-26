// Source exposure: mixed (binary-analysis of the pinned image, community-headers; the sibling source, through the included NiPointer.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the smart pointer is that of reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none written here; the included NiPointer.h names those of the smart pointer.
//   BSPointerHandleManagerInterface, GetHandle, BSPointerHandle   COMMUNITY (unverified)
//   BSPointerHandle::get   COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named for the NG member, but the body is NG's private get_smartptr, not the inline get(); defined in skyrim/magic/MagicCaster.cpp
//   HandleEntry, g_handleTable   GUESS(low); the community spells the entry BSPointerHandleManager::Entry and reaches it through GetHandleEntries
//   CreateRefHandle   COMMUNITY (NG include/RE/Offsets.h, a free function id); parameter types GUESS
//   kNullHandle       GUESS: a 32-bit global in .data, no community name; the value stored when the
//                     object is non-null and its flag bits are clear. Its meaning is not established.
//   Actor::currentProcess TESObjectREFR::data   COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0xf8 and 0x40
//   TESForm, BSHandleRefObject, TESObjectREFR, NiPoint3, OBJ_REFR, GetSmartPointer   COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::operator=, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from the included NiPointer.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_8_f5.cpp:78 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_f_o2.cpp:889 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_2_f4.cpp:26 resembles BSHandleRefObject::GetRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiPointer.h"

class AIProcess;

class NiPoint3 {
public:
    float x;
    float y;
    float z;
};

class TESForm {
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // atomic lock xadd increment required by MSVC listing
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        // atomic lock xadd decrement required by MSVC listing
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t GetRefCount() const noexcept { return refCount; }

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

struct OBJ_REFR {
    std::uint8_t unk00[0x14];
    NiPoint3     location;  // 0x14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject {
public:
    std::uint8_t unk30[0x10];  // 0x30
    OBJ_REFR     data;         // 0x40
};

struct HandleEntry {
    std::uint32_t      flags;
    std::uint32_t      unk04;
    BSHandleRefObject* ptr;
};

extern HandleEntry g_handleTable[];

template <class T>
struct BSPointerHandle {
    // User-provided special members make the type non-trivially copyable, so it is returned
    // through a hidden pointer as in the image (NG declares comparable constructors).
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : native_handle(a_rhs.native_handle) {}

    bool get(NiPointer<T>& a_refOut);

    std::uint32_t native_handle;  // left uninitialised by the default constructor
};

class Actor : public TESObjectREFR {
public:
    std::uint8_t unk60[0xf8 - 0x60];  // 0x60
    AIProcess*   currentProcess;      // 0xf8
};

struct BSPointerHandleManager;

extern std::uint32_t kNullHandle;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_ptr);

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    using value_type = T;

    static BSPointerHandle<T> GetHandle(T* a_ptr);
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);
};
