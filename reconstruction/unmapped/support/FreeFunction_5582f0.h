// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5582f0: GUESS(low)
// FormatPath_5582f0: GUESS(low)
// RequestModel_5582f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiAVObject_5582f0;
struct BSFixedString_5582f0;

struct BSFixedString_5582f0
{
    explicit BSFixedString_5582f0(const char* a_str);  // 0xeb0f90
    ~BSFixedString_5582f0();                           // 0xeb1100

    const char* data00;
};
static_assert(sizeof(BSFixedString_5582f0) == 0x08, "BSFixedString_5582f0 size");

struct NiAVObject_5582f0
{
    virtual ~NiAVObject_5582f0() = default;
    virtual void DeleteThis() = 0;  // +0x08

    void SetName(const BSFixedString_5582f0& a_name);  // 0xeeac80

    volatile long refCount08;  // volatile: interlocked reference count accessed via intrinsics
};
static_assert(offsetof(NiAVObject_5582f0, refCount08) == 0x08, "NiAVObject_5582f0::refCount08 offset");

struct ModelData_5582f0;

struct ModelHandle_5582f0
{
    ModelHandle_5582f0() :
        ptr00(nullptr)
    {}

    ~ModelHandle_5582f0();  // 0x19adc0

    ModelData_5582f0* ptr00;
};
static_assert(sizeof(ModelHandle_5582f0) == 0x08, "ModelHandle_5582f0 size");

struct NiPointer_5582f0
{
    NiPointer_5582f0() :
        ptr00(nullptr)
    {}

    ~NiPointer_5582f0();  // 0x1473f0

    NiPointer_5582f0& operator=(const NiPointer_5582f0& a_rhs)
    {
        NiAVObject_5582f0* old = ptr00;
        NiAVObject_5582f0* next = a_rhs.ptr00;
        if (old != next) {
            if (next != nullptr) {
                // Atomic refcount increment on newly assigned NiAVObject.
                _InterlockedIncrement(&next->refCount08);
            }
            ptr00 = next;
            if (old != nullptr) {
                // Atomic refcount decrement on previously held NiAVObject.
                if (_InterlockedExchangeAdd(&old->refCount08, -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    NiAVObject_5582f0* ptr00;
};
static_assert(sizeof(NiPointer_5582f0) == 0x08, "NiPointer_5582f0 size");

struct ModelData_5582f0
{
    std::uint64_t    field00;
    std::uint64_t    field08;
    std::uint64_t    field10;
    std::uint64_t    field18;
    std::uint64_t    field20;
    NiPointer_5582f0 root28;
};
static_assert(offsetof(ModelData_5582f0, root28) == 0x28, "ModelData_5582f0::root28 offset");

struct LoadParams_5582f0
{
    std::uint32_t field00;
    std::uint32_t field04;
    std::uint32_t flags08;
};
static_assert(sizeof(LoadParams_5582f0) == 0x0C, "LoadParams_5582f0 size");

struct Singleton_5582f0;

extern Singleton_5582f0* g_instance_5582f0;  // 0x3204868
extern Singleton_5582f0  g_storage_5582f0;   // 0x3204870
extern const char*       g_pathFmt_5582f0;   // 0x20b3c48
extern const char        g_meshName_5582f0[];  // 0x1815f18

extern "C" void FormatPath_5582f0(char* a_buf, std::size_t a_size, const char* a_fmt, const char* a_arg);  // 0x118990
std::int32_t    RequestModel_5582f0(const char* a_path, ModelHandle_5582f0* a_out, const LoadParams_5582f0* a_params);  // 0xfc8fe0

struct SingletonBase_5582f0
{
    SingletonBase_5582f0();

    ~SingletonBase_5582f0();  // 0x558c70

    std::uint8_t tag00;
};

struct Singleton_5582f0 : SingletonBase_5582f0
{
    Singleton_5582f0();

    ModelHandle_5582f0 handle08;
    NiPointer_5582f0   ptr10;
};
static_assert(offsetof(Singleton_5582f0, handle08) == 0x08, "Singleton_5582f0::handle08 offset");
static_assert(offsetof(Singleton_5582f0, ptr10) == 0x10, "Singleton_5582f0::ptr10 offset");
static_assert(sizeof(Singleton_5582f0) == 0x18, "Singleton_5582f0 size");

inline SingletonBase_5582f0::SingletonBase_5582f0()
{
    g_instance_5582f0 = static_cast<Singleton_5582f0*>(this);
}

void Function5582f0(void* a_unused);  // compared: 0x5582f0
