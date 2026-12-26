// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the destructor follows the merged unmapped/support/Object1479b90, which goes back to the merged Object130a390; the message buffer is that of WebSocketJob1463770 of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0); tables, slots, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Object1481dc0::~Object1481dc0, from Object1479b90 (reconstruction/unmapped/support/Object1479b90.cpp); MessageBuffer1481dc0, from MessageBuffer1463770 in WebSocketJob1463770.h of open pull request 4577 (commit 5a0fb00bf7, same contributor, CC0-1.0).
// Object1481dc0, SecurityHandle1481dc0, SecurityTable1481dc0, CredentialsHandle1481dc0, ContextHandle1481dc0, MessageBuffer1481dc0, Session1481dc0, Pending1481dc0: GUESS(low) STANDIN; the class is not identified
// kNoHandle, IsValid, Invalidate, FreeCredentials, DeleteContext, lower, upper, table, a_handle, a_unk, handle, heap, characters, session, credentials, context, received, callback: GUESS(low)
// unk00, unk28, unk1A0, unk1F0, unk1228, unk1240, unk1250, unk1268: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback: EXE_RTTI; declared in the included headers; that the member is of this type is a guess
// LockedComposite1479b90, Node130a390, Obj1479b50, Buffer1461830: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Buffer1461830.h"
#include "Obj1479b50.h"
#include "Object1479b90.h"

// The value that both words of a handle have while there is none.
constexpr std::uint64_t kNoHandle = static_cast<std::uint64_t>(-1);

// Two words that stand for an object of another library.
struct SecurityHandle1481dc0
{
    // True when neither word is the empty value.
    bool IsValid() const { return lower != kNoHandle && upper != kNoHandle; }

    // Forgets the object.
    void Invalidate() { lower = upper = kNoHandle; }

    std::uint64_t lower;  // 00
    std::uint64_t upper;  // 08
};
static_assert(sizeof(SecurityHandle1481dc0) == 0x10, "SecurityHandle1481dc0 size");

// The functions of that library. guess: the security interface of the system, by the two functions used here and by the
// empty value of the handles.
struct SecurityTable1481dc0
{
    void* unk00[4];                                              // 00
    std::int32_t (*FreeCredentials)(SecurityHandle1481dc0* a_handle);  // 20
    void* unk28[4];                                              // 28
    std::int32_t (*DeleteContext)(SecurityHandle1481dc0* a_handle);    // 48
};
static_assert(offsetof(SecurityTable1481dc0, FreeCredentials) == 0x20, "SecurityTable1481dc0::FreeCredentials offset");
static_assert(offsetof(SecurityTable1481dc0, DeleteContext) == 0x48, "SecurityTable1481dc0::DeleteContext offset");

// A handle that is given back when its owner is destroyed. guess: the credentials of a secure connection.
struct CredentialsHandle1481dc0
{
    // Gives the handle back if there is one.
    ~CredentialsHandle1481dc0()
    {
        if (handle.IsValid()) {
            table->FreeCredentials(&handle);
            handle.Invalidate();
        }
    }

    SecurityHandle1481dc0 handle;       // 00
    const SecurityTable1481dc0* table;  // 10
};
static_assert(sizeof(CredentialsHandle1481dc0) == 0x18, "CredentialsHandle1481dc0 size");

// The same for the second handle. guess: the context of a secure connection.
struct ContextHandle1481dc0
{
    // Gives the handle back if there is one.
    ~ContextHandle1481dc0()
    {
        if (handle.IsValid()) {
            table->DeleteContext(&handle);
            handle.Invalidate();
        }
    }

    SecurityHandle1481dc0 handle;       // 00
    const SecurityTable1481dc0* table;  // 10
};
static_assert(sizeof(ContextHandle1481dc0) == 0x18, "ContextHandle1481dc0 size");

// The bytes of a message: in place, or in a heap block that the first member gives back.
struct MessageBuffer1481dc0
{
    Buffer1461830 heap;                // 0000
    std::uint8_t  characters[0x1000];  // 0020
};
static_assert(sizeof(MessageBuffer1481dc0) == 0x1020, "MessageBuffer1481dc0 size");

// What two of the members point to; not identified.
class Session1481dc0;
class Pending1481dc0;

// A job that works on a secure connection. Tables: 0x1b20d30, 0x1b20d80 and 0x1b20d90. The merged Owner1482bb0_1482144 is a
// view of the same class for one entry of its destructor: its base has only a declared destructor and most members are filler,
// while the function compared here contains the destructors of the base and of the members.
class Object1481dc0 : public LockedComposite1479b90, public Node130a390
{
public:
    ~Object1481dc0() override;                  // 00, compared: 0x1481dc0
    void Slot03() override;                     // 03, 0x14842d0
    void Slot04() override;                     // 04, 0x14837f0
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x14845e0
    bool Slot06() override;                     // 06, 0x1483e60
    void AsyncSlot00() override;                // 0x1482d80, for the base at 0x178
    float AsyncSlot01() override;               // 0x1484da0, for the base at 0x178

    Obj1479b50                          unk1A0;       // 01A0
    std::shared_ptr<Session1481dc0>     session;      // 01B0
    CredentialsHandle1481dc0            credentials;  // 01C0
    ContextHandle1481dc0                context;      // 01D8
    std::uint8_t                        unk1F0[0x18];  // 01F0
    MessageBuffer1481dc0                received;     // 0208
    std::uint8_t                        unk1228[0x18];  // 1228
    bnet::UniquePtr<Pending1481dc0>     unk1240;      // 1240
    std::uint64_t                       unk1250;      // 1250
    bnet::UniquePtr<bnet::BaseCallback> callback;     // 1258
    void*                               unk1268;      // 1268
};
static_assert(offsetof(Object1481dc0, unk1A0) == 0x1A0, "Object1481dc0::unk1A0 offset");
static_assert(offsetof(Object1481dc0, session) == 0x1B0, "Object1481dc0::session offset");
static_assert(offsetof(Object1481dc0, credentials) == 0x1C0, "Object1481dc0::credentials offset");
static_assert(offsetof(Object1481dc0, context) == 0x1D8, "Object1481dc0::context offset");
static_assert(offsetof(Object1481dc0, received) == 0x208, "Object1481dc0::received offset");
static_assert(offsetof(Object1481dc0, unk1240) == 0x1240, "Object1481dc0::unk1240 offset");
static_assert(offsetof(Object1481dc0, callback) == 0x1258, "Object1481dc0::callback offset");
static_assert(sizeof(Object1481dc0) == 0x1270, "Object1481dc0 size");
