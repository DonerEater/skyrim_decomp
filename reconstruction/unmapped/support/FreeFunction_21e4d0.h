// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function21e4d0, Form_21e4d0, Model_21e4d0, NodeObj_21e4d0, NiPtr_21e4d0, HolderObj_21e4d0, Holder_21e4d0, SlotEntry_21e4d0, LookupHolder_21e4d0, ReleaseHolder_21e4d0, RetrieveGraphData_21e4d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Form_21e4d0 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
};
static_assert(offsetof(Form_21e4d0, formType) == 0x1A, "formType offset");

class Model_21e4d0 {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual const char* GetModelPath();
};

class NodeObj_21e4d0 {
public:
    virtual ~NodeObj_21e4d0();
    virtual void DeleteThis();

    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: interlocked intrinsics take a volatile long pointer
    }

    void DecRef()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // volatile: interlocked intrinsics take a volatile long pointer
            DeleteThis();
        }
    }

    long refCount;
};
static_assert(offsetof(NodeObj_21e4d0, refCount) == 0x08, "refCount offset");

class NiPtr_21e4d0 {
public:
    explicit NiPtr_21e4d0(NodeObj_21e4d0* obj)
    {
        if (obj) {
            obj->IncRef();
        }
        ptr = obj;
    }

    // noexcept: target exception data has a terminate state covering these calls.
    ~NiPtr_21e4d0() noexcept
    {
        if (ptr) {
            long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&ptr->refCount));  // volatile: interlocked intrinsics take a volatile long pointer
            if (count == 0) {
                ptr->DeleteThis();
            }
        }
    }

    NiPtr_21e4d0& operator=(NodeObj_21e4d0* rhs)
    {
        if (ptr != rhs) {
            if (rhs) {
                rhs->IncRef();
            }
            if (ptr) {
                ptr->DecRef();
            }
            ptr = rhs;
        }
        return *this;
    }

    NodeObj_21e4d0* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    NodeObj_21e4d0* ptr;
};

struct HolderObj_21e4d0 {
    std::uint8_t unk00[0x28];
    NodeObj_21e4d0* node28;
};
static_assert(offsetof(HolderObj_21e4d0, node28) == 0x28, "node28 offset");

extern void ReleaseHolder_21e4d0(HolderObj_21e4d0* obj);

struct Holder_21e4d0 {
    Holder_21e4d0() : ptr(nullptr) {}
    // noexcept(false): target exception data keeps the release call in state 0 rather than a terminate state.
    ~Holder_21e4d0() noexcept(false) { ReleaseHolder_21e4d0(ptr); }

    HolderObj_21e4d0* ptr;
};

struct SlotEntry_21e4d0 {
    std::uint8_t unk00[0x10];
    Form_21e4d0* form10;
    std::uint64_t unk18;
    Model_21e4d0* model20;
    std::uint64_t unk28;
    NodeObj_21e4d0* node30;
    std::uint8_t unk38[0x40];
};
static_assert(offsetof(SlotEntry_21e4d0, form10) == 0x10, "form10 offset");
static_assert(offsetof(SlotEntry_21e4d0, model20) == 0x20, "model20 offset");
static_assert(offsetof(SlotEntry_21e4d0, node30) == 0x30, "node30 offset");
static_assert(sizeof(SlotEntry_21e4d0) == 0x78, "SlotEntry_21e4d0 size");

extern bool LookupHolder_21e4d0(const char* path, Holder_21e4d0& outHolder);
extern bool RetrieveGraphData_21e4d0(NodeObj_21e4d0* node, const char* path, void* outData);

bool Function21e4d0(SlotEntry_21e4d0* slots, std::int32_t index, void* outData);
