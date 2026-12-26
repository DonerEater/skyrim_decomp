// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Inner1484160, BaseCallback1484160, DerivedCallback1484160, UniquePtr1484160, Release, Queue1484160, Base1484160, Obj1484160, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, IsReady_12ed8d0, Add_12dd9e0, data, release, unk00, error08, unk10, stopped, unk12, unk38, unk40, unk140, unk148, check218, callback240, queue250, T, U, a_other, a_check, a_queue, a_callback: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

class Inner1484160
{
public:
    virtual ~Inner1484160() = 0;       // 00
    virtual void Slot01() = 0;         // 01
    virtual void Slot02() = 0;         // 02
    virtual void Slot03() = 0;         // 03
    virtual void Slot04() = 0;         // 04
    virtual std::int64_t Slot05() = 0; // 05
};

class BaseCallback1484160
{
public:
    virtual ~BaseCallback1484160() = 0;  // 00
};

class DerivedCallback1484160 : public BaseCallback1484160
{
public:
    ~DerivedCallback1484160() override = 0;
};

template <class T>
struct UniquePtr1484160
{
    using Release = void (*)(void*);

    // Transfers callback ownership from a compatible pointer wrapper.
    template <class U>
    inline UniquePtr1484160(UniquePtr1484160<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Invokes the release callback if set.
    inline ~UniquePtr1484160()
    {
        if (release != nullptr) {
            release(data);
        }
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(UniquePtr1484160<BaseCallback1484160>) == 0x10, "UniquePtr1484160 size");

bool IsReady_12ed8d0(void* a_check);  // callee: 0x12ed8d0

struct Queue1484160
{
    void* unk00;  // 00
};

void Add_12dd9e0(Queue1484160* a_queue, UniquePtr1484160<BaseCallback1484160>&& a_callback);  // callee: 0x12dd9e0

class Base1484160
{
public:
    virtual ~Base1484160();            // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03, callee: 0x130a960
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual Inner1484160* Slot08();    // 08

    std::atomic<std::uint64_t> error08;      // 008
    std::atomic<bool>          unk10;        // 010
    std::atomic<bool>          stopped;      // 011
    std::uint8_t               unk12[0x26];  // 012
    std::atomic<std::int64_t>  unk38;        // 038
};

class Obj1484160 : public Base1484160
{
public:
    void Slot03() override;  // compared: 0x1484160

    std::uint8_t                             unk40[0x100];   // 040
    std::uint64_t                            unk140;         // 140
    std::uint8_t                             unk148[0xD0];   // 148
    std::uint8_t                             check218[0x28]; // 218
    UniquePtr1484160<DerivedCallback1484160> callback240;    // 240
    Queue1484160                            queue250;       // 250
};
static_assert(offsetof(Obj1484160, stopped) == 0x11, "Obj1484160::stopped offset");
static_assert(offsetof(Obj1484160, unk38) == 0x38, "Obj1484160::unk38 offset");
static_assert(offsetof(Obj1484160, unk140) == 0x140, "Obj1484160::unk140 offset");
static_assert(offsetof(Obj1484160, check218) == 0x218, "Obj1484160::check218 offset");
static_assert(offsetof(Obj1484160, callback240) == 0x240, "Obj1484160::callback240 offset");
static_assert(offsetof(Obj1484160, queue250) == 0x250, "Obj1484160::queue250 offset");
