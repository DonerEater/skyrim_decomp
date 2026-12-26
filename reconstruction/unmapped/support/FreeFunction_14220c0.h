// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14220c0: GUESS(low)
// Context14220c0, BaseCallback14220c0, Callback14220c0, ObjectOwner14220c0, SubObj14220c0,
// Task14220c0, g_text1b13458: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

struct Context14220c0
{
    std::uint8_t unk00[0x1];
};

struct BaseCallback14220c0
{
    std::uint8_t unk00[0x1];
};

struct Callback14220c0 : public BaseCallback14220c0
{
    std::uint8_t  unk01[0x877]; // 001
    std::uint64_t field878;     // 878
};
static_assert(offsetof(Callback14220c0, field878) == 0x878, "Callback14220c0::field878 offset");

template <class T>
class ObjectOwner14220c0
{
public:
    using Release = void (*)(void*);

    ObjectOwner14220c0() :
        data(nullptr),
        release(nullptr)
    {
    }

    template <class U>
    ObjectOwner14220c0(ObjectOwner14220c0<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ObjectOwner14220c0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T* operator->() const
    {
        return data;
    }

    T*      data;    // 00
    Release release; // 08
};
static_assert(sizeof(ObjectOwner14220c0<Callback14220c0>) == 0x10, "ObjectOwner14220c0 size");

struct SubObj14220c0
{
    std::uint8_t unk00[0x1];
};

class Task14220c0
{
public:
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;

    std::atomic<std::uint64_t>          field08;       // 0008
    std::uint8_t                        unk10;         // 0010
    std::atomic<bool>                   flag11;        // 0011
    std::uint8_t                        unk12[0x2E];   // 0012
    std::weak_ptr<Context14220c0>       weak40;        // 0040
    ObjectOwner14220c0<Callback14220c0> owner50;       // 0050
    std::uint8_t                        unk60[0x2020]; // 0060
    std::uint64_t                       queue2080;     // 2080
    SubObj14220c0                       obj2088;       // 2088
};
static_assert(offsetof(Task14220c0, field08) == 0x08, "Task14220c0::field08 offset");
static_assert(offsetof(Task14220c0, flag11) == 0x11, "Task14220c0::flag11 offset");
static_assert(offsetof(Task14220c0, weak40) == 0x40, "Task14220c0::weak40 offset");
static_assert(offsetof(Task14220c0, owner50) == 0x50, "Task14220c0::owner50 offset");
static_assert(offsetof(Task14220c0, queue2080) == 0x2080, "Task14220c0::queue2080 offset");
static_assert(offsetof(Task14220c0, obj2088) == 0x2088, "Task14220c0::obj2088 offset");

extern "C" {
extern const char g_text1b13458[];
}

void          Function1422350(Task14220c0* a_self, std::uint64_t a_errorCode, const char* a_message);
bool          Function1396780(Context14220c0* a_ctx);
bool          Function12ed8d0(SubObj14220c0* a_obj);
std::uint64_t Function12ed840(SubObj14220c0* a_obj);
void          Function12dd9e0(std::uint64_t* a_queue, ObjectOwner14220c0<BaseCallback14220c0>&& a_owner);

void Function14220c0(Task14220c0* a_self);  // compared: 0x14220c0
