// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an animation graph holder derived constructor.
// MemMgrEnsure_9804a0, MemMgrAlloc_9804a0, Base0_9804a0, Base1_9804a0, Sub0_9804a0, Sub1_9804a0, Member28_9804a0, NiNode_9804a0, NiPtr_9804a0, MemoryManager_9804a0, Derived_9804a0, g_memMgrGuard_9804a0, g_memMgrInst_9804a0, g_graphKey_9804a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t g_memMgrGuard_9804a0;
extern std::uint8_t g_memMgrInst_9804a0[1];
extern void* g_graphKey_9804a0;

void MemMgrEnsure_9804a0(void* a_self, std::uint32_t* a_guard);
void* MemMgrAlloc_9804a0(void* a_self, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct MemoryManager_9804a0 {
    static void* GetSingleton() {
        if (g_memMgrGuard_9804a0 != 2u) {
            MemMgrEnsure_9804a0(g_memMgrInst_9804a0, &g_memMgrGuard_9804a0);
        }
        return g_memMgrInst_9804a0;
    }

    static void* Alloc(std::size_t a_size, std::uint32_t a_align = 0u, bool a_aligned = false) {
        return MemMgrAlloc_9804a0(GetSingleton(), a_size, a_align, a_aligned);
    }
};

struct NiNode_9804a0 {
    explicit NiNode_9804a0(std::uint16_t a_count);
    virtual ~NiNode_9804a0();
    virtual void DeleteThis();

    std::int32_t refCount;
    std::uint8_t unk0C[0x11C];

    void IncRefCount() {
        // Atomic reference count increment for intrusive node ownership.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount() {
        // Atomic reference count decrement; delete when last owner releases.
        const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    static void* operator new(std::size_t a_size) {
        return MemoryManager_9804a0::Alloc(a_size);
    }
};

static_assert(sizeof(NiNode_9804a0) == 0x128, "NiNode_9804a0 size");

struct NiPtr_9804a0 {
    NiNode_9804a0* ptr;

    explicit NiPtr_9804a0(NiNode_9804a0* a_ptr) : ptr(a_ptr) {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPtr_9804a0();

    NiPtr_9804a0& operator=(NiNode_9804a0* a_rhs) {
        NiNode_9804a0* prev = ptr;
        if (prev != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (prev) {
                prev->DecRefCount();
            }
        }
        return *this;
    }
};

struct Base0_9804a0 {
    Base0_9804a0();
    virtual ~Base0_9804a0();

    std::uint64_t unk08;
    std::uint64_t unk10;

    void AttachGraph(void* a_key, NiNode_9804a0* a_node, std::uint32_t a_mode);
};

static_assert(sizeof(Base0_9804a0) == 0x18, "Base0_9804a0 size");

struct Base1_9804a0 {
    Base1_9804a0() : unk08(0) {}
    virtual ~Base1_9804a0();

    std::uint32_t unk08;
    std::uint32_t unk0C;
};

static_assert(sizeof(Base1_9804a0) == 0x10, "Base1_9804a0 size");

struct Sub0_9804a0 {
    Sub0_9804a0();
    ~Sub0_9804a0();

    std::uint64_t unk00;
    std::uint64_t unk08;
};

static_assert(sizeof(Sub0_9804a0) == 0x10, "Sub0_9804a0 size");

struct Sub1_9804a0 {
    Sub1_9804a0();

    std::uint64_t unk00;
};

static_assert(sizeof(Sub1_9804a0) == 0x8, "Sub1_9804a0 size");

struct Member28_9804a0 {
    Sub0_9804a0 sub0;
    Sub1_9804a0 sub1;

    Member28_9804a0() : sub0(), sub1() {}
    ~Member28_9804a0();
};

static_assert(sizeof(Member28_9804a0) == 0x18, "Member28_9804a0 size");

struct Derived_9804a0 : Base0_9804a0, Base1_9804a0 {
    Member28_9804a0 member28;
    std::uint32_t unk40;
    std::uint32_t unk44;
    std::uint32_t unk48;
    std::uint32_t unk4C;
    NiPtr_9804a0 node50;
    NiPtr_9804a0 node58;
    std::uint8_t unk60;

    Derived_9804a0(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        std::uint32_t a_arg3,
        NiNode_9804a0* a_node1,
        NiNode_9804a0* a_node2);

    ~Derived_9804a0() override;
};
