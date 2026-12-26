// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Inner_1484220, BaseCallback_1484220, DerivedCallback_1484220, UniquePtr_1484220, Queue_1484220, EnqueueCallback_1484220, Base_1484220, Obj_1484220, Release, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, data, release, unk00, error08, unk10, stopped, unk12, unk38, unk40, unk140, unk148, queue188, callback190, T, U, a_other, a_queue, a_callback: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

class Inner_1484220
{
public:
    virtual ~Inner_1484220() = 0;         // 00
    virtual void Slot01() = 0;            // 01
    virtual void Slot02() = 0;            // 02
    virtual void Slot03() = 0;            // 03
    virtual void Slot04() = 0;            // 04
    virtual std::int64_t Slot05() = 0;    // 05
};

class BaseCallback_1484220
{
public:
    virtual ~BaseCallback_1484220() = 0;  // 00
};

class DerivedCallback_1484220 : public BaseCallback_1484220
{
public:
    ~DerivedCallback_1484220() override = 0;
};

template <class T>
struct UniquePtr_1484220
{
    using Release = void (*)(void*);

    // Moves ownership from a derived UniquePtr and clears the source pointers.
    template <class U>
    inline UniquePtr_1484220(UniquePtr_1484220<U>&& a_other)
        : data(a_other.data)
        , release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Invokes the release callback if set.
    inline ~UniquePtr_1484220()
    {
        if (release) {
            release(data);
        }
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(UniquePtr_1484220<BaseCallback_1484220>) == 0x10, "UniquePtr_1484220 size");

struct Queue_1484220
{
    void* unk00;  // 00
};

void EnqueueCallback_1484220(Queue_1484220* a_queue, UniquePtr_1484220<BaseCallback_1484220>&& a_callback);  // callee at 0x12dd9e0

class Base_1484220
{
public:
    virtual ~Base_1484220();              // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03, callee at 0x130a960
    virtual void Slot04();                // 04
    virtual void Slot05();                // 05
    virtual void Slot06();                // 06
    virtual void Slot07();                // 07
    virtual Inner_1484220* Slot08();      // 08

    std::atomic<std::uint64_t> error08;   // 008
    std::atomic<bool>          unk10;     // 010
    std::atomic<bool>          stopped;   // 011
    std::uint8_t               unk12[0x26];  // 012
    std::atomic<std::int64_t>  unk38;     // 038
};

class Obj_1484220 : public Base_1484220
{
public:
    void Slot03() override;               // compared: 0x1484220

    std::uint8_t                             unk40[0x100];  // 040
    std::uint64_t                            unk140;        // 140
    std::uint8_t                             unk148[0x40];  // 148
    Queue_1484220                            queue188;      // 188
    UniquePtr_1484220<DerivedCallback_1484220> callback190;   // 190
};
static_assert(offsetof(Obj_1484220, stopped) == 0x11, "Obj_1484220::stopped offset");
static_assert(offsetof(Obj_1484220, unk38) == 0x38, "Obj_1484220::unk38 offset");
static_assert(offsetof(Obj_1484220, unk140) == 0x140, "Obj_1484220::unk140 offset");
static_assert(offsetof(Obj_1484220, queue188) == 0x188, "Obj_1484220::queue188 offset");
static_assert(offsetof(Obj_1484220, callback190) == 0x190, "Obj_1484220::callback190 offset");
