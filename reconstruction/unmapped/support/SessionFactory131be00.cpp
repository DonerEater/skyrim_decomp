// Source exposure: mixed (the executable's run-time type information through UniquePtr.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from SessionFactory131e1c0 (pull request 4108 at 37670cbba4, unmapped/support/SessionFactory131e1c0, same contributor, CC0-1.0) and the merged unmapped/support/Owner131e620_131e620; the owning results, sizes and arguments are from the pinned image listing.
// 0x131be00 SessionFactory131be00::Function131be00
// 0x131bef0 SessionFactory131be00::Function131bef0
// 0x131c020 SessionFactory131be00::Function131c020
// 0x131c210 SessionFactory131be00::Function131c210
// 0x131c340 SessionFactory131be00::Function131c340
// 0x131c450 SessionFactory131be00::Function131c450
// 0x131cbc0 SessionFactory131be00::Function131cbc0
// 0x131e2c0 SessionFactory131be00::Function131e2c0
// 0x131e540 SessionFactory131be00::Function131e540
// Adapted bodies: SessionFactory131e1c0::Function131e1c0 and Function131e440 (pull request 4108 at 37670cbba4, unmapped/support/SessionFactory131e1c0.cpp, same contributor, CC0-1.0), Owner131e620::Function131e620 (unmapped/support/Owner131e620_131e620.cpp, CC0-1.0)
#include "SessionFactory131be00.h"

// Allocates the object that 0x13c8ea0 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131be00(
    const std::shared_ptr<void>& a_first,
    void* a_second,
    void* const& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return OwnedJob(new (Global3356368::unk(sizeof(Job13c8ea0))) Job13c8ea0(a_first, a_second, a_third, a_object, a_p5, a_p6), &ConditionalCallAt131d570);
}

// Allocates the object that 0x13c78a0 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131bef0(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return OwnedJob(new (Global3356368::unk(sizeof(Job13c78a0))) Job13c78a0(a_first, a_second, a_third, a_object, a_p5, a_p6), &ConditionalCallAt131d5b0);
}

// Allocates the object that 0x13c99e0 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131c020(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    void* a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return OwnedJob(new (Global3356368::unk(sizeof(Job13c99e0))) Job13c99e0(a_first, a_second, a_third, a_object, a_p5, a_p6), &ConditionalCallAt131d5f0);
}

// Allocates the object that 0x13c6ca0 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131c210(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return OwnedJob(new (Global3356368::unk(sizeof(Job13c6ca0))) Job13c6ca0(a_first, a_second, a_third, a_object, a_p5, a_p6), &ConditionalCallAt131d670);
}

// Allocates the object that 0x13c6110 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131c340(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    void* const& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return OwnedJob(new (Global3356368::unk(sizeof(Job13c6110))) Job13c6110(a_first, a_second, a_third, a_object, a_p5, a_p6), &ConditionalCallAt131d6b0);
}

// Allocates the object that 0x13c8410 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131c450(
    const std::shared_ptr<Referent131e620>& a_first,
    void* const& a_second,
    void* const& a_third,
    Derived131e620* const& a_object,
    void* a_p5,
    void* a_p6)
{
    void* const memory = Global3356368::unk(kJobSize);
    void* const job = Callee13c8410(memory, a_first, a_second, a_third, a_object, a_p5, a_p6);
    return OwnedJob(static_cast<ConditionalVirtualCall*>(job), &ConditionalCallAt131d6f0);
}

// Allocates the object that 0x13b7260 initialises, passes the arguments on, and returns it with the function that destroys it.
OwnedJob SessionFactory131be00::Function131cbc0(
    const std::shared_ptr<Referent131ee10>& a_first,
    void* const& a_second,
    void* const& a_third,
    Derived131ee10* const& a_object,
    void* a_p5,
    void* a_p6)
{
    void* const memory = Global3356368::unk(kJobSize);
    void* const job = Callee13b7260(memory, a_first, a_second, a_third, a_object, a_p5, a_p6);
    return OwnedJob(static_cast<ConditionalVirtualCall*>(job), &ConditionalCallAt131d970);
}

// Allocates the object that 0x13c99e0 initialises, passes the arguments on, and returns what that function returns.
Job13c99e0* SessionFactory131be00::Function131e2c0(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    void* a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return new (Global3356368::unk(sizeof(Job13c99e0))) Job13c99e0(a_first, a_second, a_third, a_object, a_p5, a_p6);
}

// Allocates the object that 0x13c6110 initialises, passes the arguments on, and returns what that function returns.
Job13c6110* SessionFactory131be00::Function131e540(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    void* const& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    return new (Global3356368::unk(sizeof(Job13c6110))) Job13c6110(a_first, a_second, a_third, a_object, a_p5, a_p6);
}
