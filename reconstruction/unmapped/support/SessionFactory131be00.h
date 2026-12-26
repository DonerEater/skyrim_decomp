// Source exposure: mixed (the executable's run-time type information through UniquePtr.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from SessionFactory131e1c0 (pull request 4108 at 37670cbba4, unmapped/support/SessionFactory131e1c0, same contributor, CC0-1.0) and the merged unmapped/support/Owner131e620_131e620; the owning results, sizes and arguments are from the pinned image listing.
// SessionFactory131be00, Function131be00, Function131bef0, Function131c020, Function131c210, Function131c340, Function131c450, Function131cbc0, Function131e2c0, Function131e540: GUESS(low) STANDIN; placeholder names
// Job13c78a0, Job13c6ca0, Job13c99e0, Job13c6110, Job13c8ea0, Primary131e1c0, Secondary131e1c0, Derived131e1c0, Slot00, OwnedJob: GUESS(low) STANDIN; partial views, only what the code uses is declared
// JobHead131be00, JobEvents131be00, JobPart0E0, JobItem0F0, JobPart120, JobPart158, Job131be00, unk008, unk010, unk08, unk10, unk18, number, first, last, end, count, unk040, part0E0, items0F0, part120, unk148, unk14C, lock150, part158, unk180, unk188, lock190, owned198, unk1A8, unk1B0, unk1B1: GUESS(low) STANDIN; the merged Class1382570.h declares the innermost base with other names
// ConditionalVirtualCall, invoke, ConditionalCallAt131d570, ConditionalCallAt131d5b0, ConditionalCallAt131d5f0, ConditionalCallAt131d670, ConditionalCallAt131d6b0, ConditionalCallAt131d6f0, ConditionalCallAt131d970: GUESS(low) STANDIN; the names that the merged ConditionalVirtualCall.h gives them
// a_first, a_second, a_third, a_object, a_p5, a_p6, job, memory, kJobSize: GUESS(low); placeholder names
// Global3356368, bnet::UniquePtr, Callee13c8410, Referent131e620, Derived131e620, Callee13b7260, Referent131ee10, Derived131ee10: from unmapped/support/Global3356368.h, UniquePtr.h, Owner131e620_131e620.h and Owner131ee10_131ee10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Global3356368.h"
#include "Owner131e620_131e620.h"
#include "Owner131ee10_131ee10.h"
#include "UniquePtr.h"

// An object with a table whose first function is presumably its destructor. The merged ConditionalVirtualCall.h
// declares this class and the functions below; that header is larger than the project allows for an included file.
struct ConditionalVirtualCall
{
    virtual void invoke(unsigned int);  // 00
};

// Each destroys an object of one class and frees its memory.
extern "C" void ConditionalCallAt131d570(ConditionalVirtualCall* a_object);  // callee at 0x131d570
extern "C" void ConditionalCallAt131d5b0(ConditionalVirtualCall* a_object);  // callee at 0x131d5b0
extern "C" void ConditionalCallAt131d5f0(ConditionalVirtualCall* a_object);  // callee at 0x131d5f0
extern "C" void ConditionalCallAt131d670(ConditionalVirtualCall* a_object);  // callee at 0x131d670
extern "C" void ConditionalCallAt131d6b0(ConditionalVirtualCall* a_object);  // callee at 0x131d6b0
extern "C" void ConditionalCallAt131d6f0(ConditionalVirtualCall* a_object);  // callee at 0x131d6f0
extern "C" void ConditionalCallAt131d970(ConditionalVirtualCall* a_object);  // callee at 0x131d970

// A new object together with the function that destroys it.
using OwnedJob = bnet::UniquePtr<ConditionalVirtualCall>;

// The size of every object made here.
constexpr std::size_t kJobSize = 0x1B8;

// guess: the first base of the passed object; it only gives the object a table.
struct Primary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the second base of the passed object, which the callee receives.
struct Secondary131e1c0
{
    virtual void Slot00() = 0;  // 00, name unknown
};

// guess: the passed object, made of the two bases above.
struct Derived131e1c0 : Primary131e1c0, Secondary131e1c0
{
};

// The first base of the objects made here.
struct JobHead131be00 : ConditionalVirtualCall
{
    std::uint64_t unk008;  // 008
    std::uint16_t unk010;  // 010
};

// The second base of the objects made here; it only gives them a table.
struct JobEvents131be00
{
    virtual void Slot00();  // 00, name unknown
};

// A member with a table of its own.
struct JobPart0E0
{
    virtual void Slot00();  // 00, name unknown

    std::uint32_t unk08;  // 08
};

// Three words that start as zero.
struct JobItem0F0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A member with a table of its own and a number that its constructor takes from a global counter.
struct JobPart120
{
    virtual void Slot00();  // 00, name unknown

    std::uint64_t         number;  // 08
    std::uint64_t         unk10;   // 10
    std::shared_ptr<void> unk18;   // 18, a new object that counts its references
};
static_assert(sizeof(JobPart120) == 0x28, "JobPart120 size");

// A member with a table of its own that shares two objects.
struct JobPart158
{
    virtual void Slot00();  // 00, name unknown

    std::shared_ptr<void> unk08;  // 08
    std::shared_ptr<void> unk18;  // 18
};
static_assert(sizeof(JobPart158) == 0x28, "JobPart158 size");

// guess: the class that all objects made here share. The members are those that its constructor at 0x1431f40 and the ones of its bases
// at 0x1431d60 and 0x1382570 set.
struct Job131be00 : JobHead131be00, JobEvents131be00
{
    void*                                 first;        // 020, the four words of an empty list
    void*                                 last;         // 028
    void*                                 end;          // 030
    std::size_t                           count;        // 038
    std::uint64_t                         unk040[0x14]; // 040, not set by the constructors
    JobPart0E0                            part0E0;      // 0E0
    JobItem0F0                            items0F0[2];  // 0F0
    JobPart120                            part120;      // 120
    std::uint32_t                         unk148;       // 148
    float                                 unk14C;       // 14C
    void*                                 lock150;      // 150, a lock of the system
    JobPart158                            part158;      // 158
    void*                                 unk180;       // 180
    void*                                 unk188;       // 188
    void*                                 lock190;      // 190, a lock of the system
    bnet::UniquePtr<ConditionalVirtualCall> owned198;   // 198
    void*                                 unk1A8;       // 1A8
    bool                                  unk1B0;       // 1B0
    bool                                  unk1B1;       // 1B1
};
static_assert(offsetof(Job131be00, first) == 0x20, "Job131be00::first offset");
static_assert(offsetof(Job131be00, part0E0) == 0xE0, "Job131be00::part0E0 offset");
static_assert(offsetof(Job131be00, part120) == 0x120, "Job131be00::part120 offset");
static_assert(offsetof(Job131be00, part158) == 0x158, "Job131be00::part158 offset");
static_assert(offsetof(Job131be00, owned198) == 0x198, "Job131be00::owned198 offset");
static_assert(sizeof(Job131be00) == kJobSize, "Job131be00 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c78a0 : Job131be00
{
    // The constructor; not reconstructed here.
    Job13c78a0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c78a0
};
static_assert(sizeof(Job13c78a0) == kJobSize, "Job13c78a0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c6ca0 : Job131be00
{
    // The constructor; not reconstructed here.
    Job13c6ca0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        std::shared_ptr<void> a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c6ca0
};
static_assert(sizeof(Job13c6ca0) == kJobSize, "Job13c6ca0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c99e0 : Job131be00
{
    // The constructor; not reconstructed here.
    Job13c99e0(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c99e0
};
static_assert(sizeof(Job13c99e0) == kJobSize, "Job13c99e0 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c6110 : Job131be00
{
    // The constructor; not reconstructed here.
    Job13c6110(
        std::shared_ptr<void> a_first,
        std::shared_ptr<void> a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c6110
};
static_assert(sizeof(Job13c6110) == kJobSize, "Job13c6110 size");

// guess: an object made here; the function that destroys it calls the first function of its table.
struct Job13c8ea0 : Job131be00
{
    // The constructor; not reconstructed here.
    Job13c8ea0(
        std::shared_ptr<void> a_first,
        void* a_second,
        void* a_third,
        Secondary131e1c0* a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // external: 0x13c8ea0
};
static_assert(sizeof(Job13c8ea0) == kJobSize, "Job13c8ea0 size");

class SessionFactory131be00
{
public:
    // Each allocates an object, initialises it from the arguments and the second base of *a_object, and returns it with the function that destroys it.
    static OwnedJob Function131be00(
        const std::shared_ptr<void>& a_first,
        void* a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131be00

    static OwnedJob Function131bef0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131bef0

    static OwnedJob Function131c020(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c020

    static OwnedJob Function131c210(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        const std::shared_ptr<void>& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c210

    static OwnedJob Function131c340(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131c340

    static OwnedJob Function131c450(
        const std::shared_ptr<Referent131e620>& a_first,
        void* const& a_second,
        void* const& a_third,
        Derived131e620* const& a_object,
        void* a_p5,
        void* a_p6);  // compared: 0x131c450

    static OwnedJob Function131cbc0(
        const std::shared_ptr<Referent131ee10>& a_first,
        void* const& a_second,
        void* const& a_third,
        Derived131ee10* const& a_object,
        void* a_p5,
        void* a_p6);  // compared: 0x131cbc0

    // Each allocates an object, initialises it from the arguments and the second base of *a_object, and returns what the callee returns.
    static Job13c99e0* Function131e2c0(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e2c0

    static Job13c6110* Function131e540(
        const std::shared_ptr<void>& a_first,
        const std::shared_ptr<void>& a_second,
        void* const& a_third,
        Derived131e1c0* const& a_object,
        std::uint64_t a_p5,
        std::uint64_t a_p6);  // compared: 0x131e540
};
