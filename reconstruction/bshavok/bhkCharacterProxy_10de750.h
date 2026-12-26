// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code through VectorTransforms.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxyCinfo, hkSerializableCinfo, bhkCharacterProxyCinfo: EXE_RTTI
// hkpShapePhantom, hkpCharacterProxy, shapePhantom, hkpEntityListener, hkpPhantomListener, up, ahkpCharacterProxy, bhkCharacterProxy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkMemoryRouter: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsGetValue, a_slot, heap58, g_hkMemoryRouterTlsSlot, unk34, unk38, unk40, unk50, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, a_storage, a_info, unkA0, unkF0, a_size, router, object, unkF8, a_cinfo, a_created, a_ptr, operator new, operator delete: GUESS(low)
// GetCinfo, removeReference: GUESS(low); the CrashLogger PDB has a placeholder name of ahkpCharacterProxy for the callee at 0xb9cde0
#pragma once

#include <cfloat>

#include "bshavok/bhkRigidBody_10568d0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap58;       // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // 0x325a844

class hkpShapePhantom : public hkpWorldObject
{
};

class hkpCharacterProxy;

// Havok's settings for a character moved without a body.
class hkpCharacterProxyCinfo : public hkReferencedObject
{
public:
    hkpCharacterProxyCinfo()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
        _mm_storeu_ps(unk10.quad, _mm_setzero_ps());  // clears all four lanes
        _mm_storeu_ps(unk20.quad, _mm_setzero_ps());  // clears all four lanes
        unk30 = 1.0f;
        unk34 = 0.0f;
        unk38 = 0.1f;
        _mm_storeu_ps(unk40.quad, _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f));  // sets all four lanes
        unk50 = nullptr;
        shapePhantom = nullptr;
        unk60 = 0.05f;
        unk64 = 10.0f;
        unk68 = 4;
        unk6C = 10.0f;
        unk70 = 3.40282e+38f;
        unk74 = 0.0f;
        unk78 = 1.5707964f;
        unk7C = 1.0f;
        unk80 = 10;
        unk84 = false;
    }

    ~hkpCharacterProxyCinfo() override;

    hkVector4        unk10;         // 10
    hkVector4        unk20;         // 20
    float            unk30;         // 30
    float            unk34;         // 34
    float            unk38;         // 38
    hkVector4        unk40;         // 40
    void*            unk50;         // 50
    hkpShapePhantom* shapePhantom;  // 58
    float            unk60;         // 60
    float            unk64;         // 64
    std::int32_t     unk68;         // 68
    float            unk6C;         // 6C
    float            unk70;         // 70
    float            unk74;         // 74
    float            unk78;         // 78
    float            unk7C;         // 7C
    std::int32_t     unk80;         // 80
    bool             unk84;         // 84
};
static_assert(sizeof(hkpCharacterProxyCinfo) == 0x90, "hkpCharacterProxyCinfo size");

// The empty base that bhkSerializable::cinfo points to.
class hkSerializableCinfo
{
};

// The game's settings for a character proxy; the empty base comes last.
struct bhkCharacterProxyCinfo : hkpCharacterProxyCinfo, hkSerializableCinfo
{
    // The records are built in storage the caller has already taken from a heap.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }
    static void operator delete(void*, void*) {}
};
static_assert(sizeof(bhkCharacterProxyCinfo) == 0x90, "bhkCharacterProxyCinfo size");

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();
};

class hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener
{
public:
    explicit hkpCharacterProxy(const hkpCharacterProxyCinfo& a_info);  // callee at 0xb9cae0
    ~hkpCharacterProxy() override;

    void GetCinfo(hkpCharacterProxyCinfo* a_info) const;  // callee at 0xb9cde0
    void removeReference();                               // callee at 0xaa2770

    std::uint8_t unk20[0x70];  // 20
    hkVector4    up;           // 90
    std::uint8_t unkA0[0x50];  // A0
};
static_assert(sizeof(hkpCharacterProxy) == 0xF0, "hkpCharacterProxy size");

// The game's proxy, which remembers more about the surface it stands on.
class ahkpCharacterProxy : public hkpCharacterProxy
{
public:
    explicit ahkpCharacterProxy(const hkpCharacterProxyCinfo& a_info) : hkpCharacterProxy(a_info)
    {
        unkF0 = 0;
        _mm_storeu_ps(up.quad, _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f));  // sets all four lanes
    }
    ~ahkpCharacterProxy() override;

    // Havok objects come from the heap of the calling thread's memory router and remember their size.
    static void* operator new(std::size_t a_size)
    {
        hkMemoryRouter*     router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        hkReferencedObject* object = static_cast<hkReferencedObject*>(router->heap58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x10dee50

    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
};
static_assert(sizeof(ahkpCharacterProxy) == 0x100, "ahkpCharacterProxy size");

// The engine's wrapper of a character proxy.
class bhkCharacterProxy : public bhkSerializable
{
public:
    void      Unk_2E(bhkCinfo* a_cinfo) override;    // 2E, compared: 0x10de990
    bhkCinfo* Unk_2F(bool& a_created) override;      // 2F, compared: 0x10de750
};
