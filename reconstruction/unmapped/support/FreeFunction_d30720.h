// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_d30720, g_globalHeap_d30720, RefObj_d30720, SubObjF8_d30720, SubObjF8Ptr_d30720, MemberE0_d30720, GASStringNode_d30720, GASString_d30720, SharedD0_d30720, SharedD0Ptr_d30720, GFxResource_d30720, ResourcePtr_d30720, ReleaseResource_d30720, Base1_d30720, Base2_d30720, Base3_d30720, Derived_d30720: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryHeap_d30720 {
    virtual ~MemoryHeap_d30720();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0x60 (slot 12)
};

extern MemoryHeap_d30720* g_globalHeap_d30720;

struct RefObj_d30720 {
    virtual ~RefObj_d30720();  // 0x00

    void Release()
    {
        // Decrement atomic reference count and delete on final release.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            delete this;
        }
    }

    long refCount;  // 0x08
};
static_assert(offsetof(RefObj_d30720, refCount) == 0x08, "refCount offset");

struct SubObjF8_d30720 {
    ~SubObjF8_d30720()
    {
        g_globalHeap_d30720->Free(buf40);
        if (refObj20) {
            refObj20->Release();
        }
        g_globalHeap_d30720->Free(buf00);
    }

    void* buf00;             // 0x00
    std::uint8_t unk08[0x18]; // 0x08
    RefObj_d30720* refObj20; // 0x20
    std::uint8_t unk28[0x18]; // 0x28
    void* buf40;             // 0x40
};
static_assert(offsetof(SubObjF8_d30720, refObj20) == 0x20, "refObj20 offset");
static_assert(offsetof(SubObjF8_d30720, buf40) == 0x40, "buf40 offset");

struct SubObjF8Ptr_d30720 {
    ~SubObjF8Ptr_d30720()
    {
        SubObjF8_d30720* const obj = ptr;
        if (obj) {
            obj->~SubObjF8_d30720();
            g_globalHeap_d30720->Free(obj);
        }
    }

    SubObjF8_d30720* ptr;  // 0x00
};

struct MemberE0_d30720 {
    ~MemberE0_d30720();  // callee at 0xd30690

    std::uint8_t unk00[0x18];  // 0x00
};
static_assert(sizeof(MemberE0_d30720) == 0x18, "MemberE0_d30720 size");

struct GASStringNode_d30720 {
    void ReleaseNode();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t refCount;    // 0x10
};
static_assert(offsetof(GASStringNode_d30720, refCount) == 0x10, "refCount offset");

struct GASString_d30720 {
    ~GASString_d30720()
    {
        node->Release();
    }

    GASStringNode_d30720* node;  // 0x00
};

struct SharedD0_d30720 {
    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            this->~SharedD0_d30720();
            g_globalHeap_d30720->Free(this);
        }
    }

    std::int32_t refCount;  // 0x00
    std::uint32_t unk04;    // 0x04
    void* owner;            // 0x08
    GASString_d30720 str10; // 0x10
    GASString_d30720 str18; // 0x18
    GASString_d30720 str20; // 0x20
};
static_assert(offsetof(SharedD0_d30720, owner) == 0x08, "owner offset");
static_assert(offsetof(SharedD0_d30720, str10) == 0x10, "str10 offset");
static_assert(offsetof(SharedD0_d30720, str20) == 0x20, "str20 offset");

struct SharedD0Ptr_d30720 {
    ~SharedD0Ptr_d30720()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    SharedD0_d30720* ptr;  // 0x00
};

struct GFxResource_d30720 {
    std::uint64_t unk00;  // 0x00
};

void ReleaseResource_d30720(GFxResource_d30720* a_res);  // callee at 0xd07fb0

struct ResourcePtr_d30720 {
    ~ResourcePtr_d30720()
    {
        if (ptr) {
            ReleaseResource_d30720(ptr);
        }
    }

    GFxResource_d30720* ptr;  // 0x00
};

struct Base1_d30720 {
    virtual ~Base1_d30720();  // callee at 0xd30880

    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(Base1_d30720) == 0x18, "Base1_d30720 size");

struct Base2_d30720 {
    virtual void Slot00();

    std::uint8_t unk08[0x78];  // 0x08
};
static_assert(sizeof(Base2_d30720) == 0x80, "Base2_d30720 size");

struct Base3_d30720 {
    virtual ~Base3_d30720();  // callee at 0xd117b0

    std::uint8_t unk08[0x28];  // 0x08
};
static_assert(sizeof(Base3_d30720) == 0x30, "Base3_d30720 size");

struct Derived_d30720 : public Base1_d30720, public Base2_d30720, public Base3_d30720 {
    // Destroys the derived character object, freeing its owned buffers, shared handle, and base subobjects.
    ~Derived_d30720() override;  // compared: 0xd30720

    ResourcePtr_d30720 resourceC8;  // 0xC8
    SharedD0Ptr_d30720 sharedD0;    // 0xD0
    void* bufD8;                    // 0xD8
    MemberE0_d30720 memberE0;       // 0xE0
    SubObjF8Ptr_d30720 subObjF8;    // 0xF8
};
static_assert(offsetof(Derived_d30720, resourceC8) == 0xC8, "resourceC8 offset");
static_assert(offsetof(Derived_d30720, sharedD0) == 0xD0, "sharedD0 offset");
static_assert(offsetof(Derived_d30720, bufD8) == 0xD8, "bufD8 offset");
static_assert(offsetof(Derived_d30720, memberE0) == 0xE0, "memberE0 offset");
static_assert(offsetof(Derived_d30720, subObjF8) == 0xF8, "subObjF8 offset");
