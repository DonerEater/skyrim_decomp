// Source exposure: mixed (this project's unit for 0x13b6a60; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Job130a960, JobAdder130a960, ChildArray130a960, JobComposite130a960, SequentialComposite130a960, OtherBuffer130a960, Composite13a51d0: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, a_error, Slot06, error, started, stopped, Slot00, bnet, a_child, Room, begin, heap, empty, data, room, end, count, front, vector, impl, aligned_storage, type, Slot07, children, Buffer, child, object, UpdateChild, unkE0, stopWanted, Stop, exchange: GUESS(low)
#pragma once

#include "unmapped/support/StdAllocator.h"
#include "unmapped/support/UniquePtr.h"

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

// guess: a job that a composite updates.
class Job130a960
{
public:
    virtual ~Job130a960();          // 00
    virtual std::int32_t Slot01();  // 01
    virtual void Slot02();                       // 02, called once, before the first update
    virtual void Slot03();                       // 03, the update
    virtual void Slot04();  // 04
    virtual void Slot05(std::uint64_t a_error);  // 05, keeps the first error given
    virtual bool Slot06() = 0;                   // 06, whether the job is done

    std::atomic<std::uint64_t> error;    // 08
    std::atomic<bool>          started;  // 10
    std::atomic<bool>          stopped;  // 11
};

// guess: the part of a composite that takes in new children.
class JobAdder130a960
{
public:
    virtual void Slot00(bnet::UniquePtr<Job130a960> a_child);  // 00
    virtual ~JobAdder130a960();                                // 01
};

// guess: an array with room for Room elements in place; the vector takes over when there are more.
template <class T, std::size_t Room>
class ChildArray130a960
{
public:
    // guess: the first element.
    T* begin() { return !heap.empty() ? heap.data() : reinterpret_cast<T*>(&room); }

    // guess: the place after the last element.
    T* end() { return !heap.empty() ? heap.data() + count : reinterpret_cast<T*>(&room) + count; }

    // guess: the first element of an array that has some.
    T& front() { return *begin(); }

    std::vector<T, bnet::impl::StdAllocator<T>>                heap;   // 00, empty while the elements fit in place
    std::size_t                                                count;  // 18
    typename std::aligned_storage<Room * sizeof(T), 8>::type  room;    // 20
};

// guess: a job made of others, its children.
class JobComposite130a960 : public Job130a960, public JobAdder130a960
{
public:
    void Slot03() override;
    void Slot04() override;  // 04
    bool Slot06() override;  // 06
    virtual void Slot07();   // 07, drops the children that are done

    ChildArray130a960<bnet::UniquePtr<Job130a960>, 10> children;  // 20
};

// guess: a composite whose children run one after the other: only the first one is updated.
template <class Buffer>
class SequentialComposite130a960 : public JobComposite130a960
{
public:
    // guess: takes in new children, updates the first one, passes its error on and drops the children that are done.
    void Slot03() override  // 03
    {
        JobComposite130a960::Slot03();
        if (children.begin() != children.end()) {
            Job130a960* child = children.front().object;
            UpdateChild(child);
            if (child->error) {
                Slot05(child->error);
            }
        }
        Slot07();
    }

private:
    // guess: starts a child that has not been started, and updates it unless it is done.
    static void UpdateChild(Job130a960* a_child)
    {
        if (!a_child->Slot06()) {
            if (!a_child->started) {
                a_child->Slot02();
                a_child->started = true;
            }
            a_child->Slot03();
        }
        // NOTE: original quirk: asks again whether the child is done and ignores the answer.
        a_child->Slot06();
    }
};

// guess: the buffer that this composite has; it does not show in the update.
class OtherBuffer130a960;

// guess: a composite that can be asked to stop.
class Composite13a51d0 : public SequentialComposite130a960<OtherBuffer130a960>
{
public:
    void Slot03() override;

    std::uint8_t      unkE0[0x85];  // E0
    std::atomic<bool> stopWanted;   // 165

private:
    void Stop()
    {
        if (!stopped.exchange(true)) {
            Slot04();
        }
    }
};
