// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_3_f4.cpp:316
// The origin check reports BSFixedString::c_str as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSCameraShot::SetLocationNode, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_3_f4.cpp (CC0-1.0).
// BGSCameraShot, NiNode, NiAVObject, NiRefObject, DeleteThis, TESObjectREFR, NiMatrix3, NiPoint3, NiTransform, BSFixedString, IncRefCount, DecRefCount, name, local, world, rotate, translate, scale, entry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSCameraShot::SetLocationNode, TESObjectREFR::GetRotationMatrix, NiNode::NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
// FollowsLocation: GUESS(low)
// locationNode, targetReference, RefrPointer, a_other, unk000, unk018, unk068, unk090, unk0B0, unk110, kFollowLocation, kNameSize, kNodeName182d5e0, kNodeFormat182d5e8, FormatText118990: GUESS(low)
// flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* c_str() const { return data; }

    const char* data;  // 00
};

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class NiAVObject : public NiRefObject
{
public:
    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80

    BSFixedString name;          // 010
    std::uint8_t  unk018[0x30];  // 018
    NiTransform   local;         // 048
    NiTransform   world;         // 07C
    std::uint8_t  unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint32_t a_childCount);  // callee at 0xee1940

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk110[0x18];  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Counts references in the low bits of its word, as the shared header describes it.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiMatrix3 GetRotationMatrix() const;  // callee at 0x2eedd0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class BGSCameraShot
{
public:
    enum : std::uint32_t
    {
        kFollowLocation = 1 << 0
    };

    void SetLocationNode(NiAVObject* a_location);

    bool FollowsLocation() const { return (flags & kFollowLocation) != 0; }

    std::uint8_t          unk000[0x64];     // 000
    std::uint32_t         flags;            // 064
    std::uint8_t          unk068[0x20];     // 068
    NiPointer<NiAVObject> locationNode;     // 088
    std::uint64_t         unk090;           // 090
    ObjectRefHandle       targetReference;  // 098
};
static_assert(offsetof(BGSCameraShot, flags) == 0x64, "flags offset");
static_assert(offsetof(BGSCameraShot, locationNode) == 0x88, "locationNode offset");
static_assert(offsetof(BGSCameraShot, targetReference) == 0x98, "targetReference offset");

int FormatText118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

extern const char kNodeName182d5e0[];    // stands in for the name of a node without one
extern const char kNodeFormat182d5e8[];  // the name of a node that stays where the location was
