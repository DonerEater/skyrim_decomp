// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_993140, Function95f580, Functioncf6890: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct RefObject_993140 {
    virtual ~RefObject_993140() = default;
    long refCount08;
};

struct ViewBaseA_993140 {
    virtual ~ViewBaseA_993140() = default;
    virtual void Slot01() = 0; virtual void Slot02() = 0; virtual void Slot03() = 0; virtual void Slot04() = 0;
    virtual void Slot05() = 0; virtual void Slot06() = 0; virtual void Slot07() = 0; virtual void Slot08() = 0;
    virtual void Slot09() = 0; virtual void Slot10() = 0; virtual void Slot11() = 0; virtual void Slot12() = 0;
    virtual void Slot13() = 0; virtual void Slot14() = 0; virtual void Slot15() = 0; virtual void Slot16() = 0;
    virtual void Slot17() = 0; virtual void Slot18() = 0; virtual void Slot19() = 0; virtual void Slot20() = 0;
    virtual void Slot21() = 0; virtual void Slot22() = 0; virtual void Slot23() = 0; virtual void Slot24() = 0;
    virtual void Slot25() = 0; virtual void Slot26() = 0; virtual void Slot27() = 0; virtual void Slot28() = 0;
    virtual void Slot29() = 0; virtual void Slot30() = 0; virtual void Slot31() = 0; virtual void Slot32() = 0;
    virtual void Slot33() = 0; virtual void Slot34() = 0; virtual void Slot35() = 0; virtual void Slot36() = 0;
    virtual void Slot37() = 0; virtual void Slot38() = 0; virtual void Slot39() = 0; virtual void Slot40() = 0;
    virtual void Slot41() = 0; virtual void Slot42() = 0; virtual void Slot43() = 0; virtual void Slot44() = 0;
    virtual void Slot45() = 0; virtual void Slot46() = 0; virtual void Slot47() = 0; virtual void Slot48() = 0;
    virtual void Slot49() = 0; virtual void Slot50() = 0; virtual void Slot51() = 0; virtual void Slot52() = 0;
    virtual void Slot53() = 0; virtual void Slot54() = 0; virtual void Slot55() = 0; virtual void Slot56() = 0;
    virtual void Slot57() = 0; virtual void Slot58() = 0; virtual void Slot59() = 0; virtual void Slot60() = 0;
    virtual void Slot61() = 0; virtual void Slot62() = 0; virtual void Slot63() = 0; virtual void Slot64() = 0;
    virtual void Slot65() = 0; virtual void Slot66() = 0; virtual void Slot67() = 0; virtual void Slot68() = 0;
    virtual void ReleaseView() = 0;
};

struct Registry_993140;

void Function95f580(Registry_993140* a_registry, RefObject_993140* a_object);
void Functioncf6890(void* a_data, void** a_slot, std::uint64_t a_allocator);

extern Registry_993140* g_registry_993140;

struct OwnedBuffer_993140 {
    void* data00;
    std::uint32_t flags08;
    std::uint32_t unk0C;
    std::uint64_t allocator10;

    // Returns whether the managed ownership bit is set.
    inline bool IsManaged() const
    {
        return ((flags08 >> 6) & 1u) != 0u;
    }

    // Frees owned buffer storage and clears the data pointer.
    ~OwnedBuffer_993140()
    {
        if (IsManaged()) {
            Functioncf6890(data00, &data00, allocator10);
            data00 = nullptr;
        }
    }
};

struct ViewHandle_993140 {
    ViewBaseA_993140* ptr00;

    // Releases the referenced view interface when non-null.
    ~ViewHandle_993140()
    {
        if (ptr00) {
            ptr00->ReleaseView();
        }
    }
};

struct RefPtr_993140 {
    RefObject_993140* ptr00;

    // Decrements the intrusive reference count and deletes the object on the last reference.
    ~RefPtr_993140()
    {
        RefObject_993140* obj = ptr00;
        if (obj) {
            // Atomically decrement the intrusive reference count before possible deletion.
            if (_InterlockedExchangeAdd(&obj->refCount08, -1) == 1) {
                delete obj;
            }
        }
    }
};

struct BaseOwner_993140 {
    std::uint64_t unk00[3];
    ~BaseOwner_993140();
};

struct CullingSubObj_993140 {
    std::uint64_t unk00[0x606C];
    ~CullingSubObj_993140();
};

struct TailSubObj_993140 {
    std::uint64_t unk00[3];
    ~TailSubObj_993140();
};

struct Owner_993140 : BaseOwner_993140 {
    OwnedBuffer_993140 buf18;
    std::uint64_t unk30[2];
    CullingSubObj_993140 culling40;
    TailSubObj_993140 subObj303A0;
    OwnedBuffer_993140 buf303B8;
    OwnedBuffer_993140 buf303D0;
    ViewHandle_993140 view303E8;
    RefPtr_993140 ref303F0;

    ~Owner_993140();  // compared: 0x993140
};
