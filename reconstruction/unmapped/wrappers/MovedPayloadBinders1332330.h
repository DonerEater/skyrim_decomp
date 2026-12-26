// Source exposure: mixed (type names of the executable; the pinned image listing; CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders12bb3a0 in unmapped/wrappers of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; captures, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind and the constructors of the callables, from MovedPayloadBinders12bb3a0, MovedCallableBase12bb3a0 and MovedCallable12bb3a0 of pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0)
// MovedPayloadBinders1332330, Bind, InlineCleanup, HeapCleanup, Interface, Callable, Capture: GUESS(low) STANDIN
// MovedCallableBase1332330, MovedCallable1332330: GUESS(low) STANDIN; the type information names them CallableBase and CopyableCallable of a function object whose reply is a bnet::Mods::ListBundlesResponse
// BundlesHandler1332330, String1332330, pString, sLen, sMaxLen, text: GUESS(low) STANDIN; the type information only gives the handler as a lambda. The merged BSStringT stand-ins have this layout, but take another empty text or do not define the copy
// Set, a_text, a_maxLen: GUESS(low); the name merged headers give the callee at 0x10d710
// g_emptyText1b58020: GUESS(low); the empty text at 0x1b58020
// Handler13b3060, Object13b3060, MovedCallableBase13b3060, MovedCallable13b3060, state, object, capture: GUESS(low) STANDIN; the image has no type information for this callable
// Slot1, Slot2, Slot3: GUESS(low); virtual slots whose names are unknown
// Cleanup_1331e30, Cleanup_133b740, Cleanup_13b2fa0, Cleanup_13b46c0, a_callable, a_source, a_storage, a_capacity, heap: GUESS(low); the first three are merged as ConditionalCallAt1331e30, VirtualTail133b740::Dispatch and ConditionalCallAt13b2fa0, here with the parameter type of this owner
// bnet::UniquePtr: EXE_RTTI; declared and labelled in UniquePtr.h, that the binder returns one is a guess
// CallbackState130e150, gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in Callable130e150.h and SboPayloadBinders3.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../support/Callable130e150.h"
#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

extern const char g_emptyText1b58020[];

// An owning string. It has a copy constructor but no move, so moving the handler copies the text.
class String1332330
{
public:
    // Starts empty, then copies the text of a_source, or the empty text when it has none.
    String1332330(const String1332330& a_source) : pString(nullptr), sLen(0), sMaxLen(0)
    {
        Set(a_source.pString ? a_source.pString : g_emptyText1b58020, 0);
    }

    ~String1332330();  // callee at 0x10d6a0, presumably releases the text

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710, presumably copies the text

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(offsetof(String1332330, sLen) == 0x08, "String1332330::sLen offset");
static_assert(sizeof(String1332330) == 0x10, "String1332330 size");

// Receives the reply to asking for a list of bundles. It keeps a text.
struct BundlesHandler1332330
{
    String1332330 text;  // 00
};
static_assert(sizeof(BundlesHandler1332330) == 0x10, "BundlesHandler1332330 size");

// Keeps the handler. Slots 2 and 3 are pure virtual here. Table: 0x1aefee8, which the type information names CallableBase.
// The merged CallableBase of Callback.h only declares the destructor of its interface, which would then have to run when copying the
// text fails; the image has no such clean-up.
class MovedCallableBase1332330
{
public:
    // Takes over the handler, whose text is copied.
    explicit MovedCallableBase1332330(BundlesHandler1332330&& a_source) : capture(std::move(a_source)) {}

    // Releases the handler.
    virtual ~MovedCallableBase1332330() = default;  // 00, deleting at 0x1337e10
    virtual void Slot1();                           // 01, 0x133a500
    virtual void Slot2() = 0;                       // 02
    virtual void Slot3() = 0;                       // 03

    BundlesHandler1332330 capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete. Table: 0x1aeff10, which the type
// information names CopyableCallable of a lambda.
class MovedCallable1332330 : public MovedCallableBase1332330
{
public:
    // Takes over the handler.
    explicit MovedCallable1332330(BundlesHandler1332330&& a_source) : MovedCallableBase1332330(std::move(a_source)) {}

    void Slot2() override;  // 02, 0x1339560
    void Slot3() override;  // 03, 0x133afc0
};
static_assert(offsetof(MovedCallable1332330, capture) == 0x08, "MovedCallable1332330::capture offset");
static_assert(sizeof(MovedCallable1332330) == 0x18, "MovedCallable1332330 size");

// The object that the second handler owns; what it is is not known.
struct Object13b3060;

// What the second callable keeps: a callback state, which has no move and is copied, and an object of its own.
struct Handler13b3060
{
    CallbackState130e150           state;   // 00
    bnet::UniquePtr<Object13b3060> object;  // 28
};
static_assert(offsetof(Handler13b3060, object) == 0x28, "Handler13b3060::object offset");
static_assert(sizeof(Handler13b3060) == 0x38, "Handler13b3060 size");

// Keeps the handler. Slot 2 is pure virtual here; the call signatures are unknown. Table: 0x1b053b0.
class MovedCallableBase13b3060
{
public:
    // Takes over the handler.
    explicit MovedCallableBase13b3060(Handler13b3060&& a_source) : capture(std::move(a_source)) {}

    // Releases the handler.
    virtual ~MovedCallableBase13b3060() = default;  // 00, deleting at 0x13b3c10
    virtual void Slot1();                           // 01, 0x13b4350
    virtual void Slot2() = 0;                       // 02

    Handler13b3060 capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete. Table: 0x1b053c8.
class MovedCallable13b3060 : public MovedCallableBase13b3060
{
public:
    // Takes over the handler.
    explicit MovedCallable13b3060(Handler13b3060&& a_source) : MovedCallableBase13b3060(std::move(a_source)) {}

    void Slot2() override;  // 02, 0x13b4640
};
static_assert(offsetof(MovedCallable13b3060, capture) == 0x08, "MovedCallable13b3060::capture offset");
static_assert(sizeof(MovedCallable13b3060) == 0x40, "MovedCallable13b3060 size");

// The functions that destroy a callable: the first of each pair in place, the second on the heap. Declared only.
void Cleanup_133b740(MovedCallableBase1332330* a_callable);  // callee at 0x133b740
void Cleanup_1331e30(MovedCallableBase1332330* a_callable);  // callee at 0x1331e30
void Cleanup_13b46c0(MovedCallableBase13b3060* a_callable);  // callee at 0x13b46c0
void Cleanup_13b2fa0(MovedCallableBase13b3060* a_callable);  // callee at 0x13b2fa0

// Holds the helper that turns a handler into a callable.
struct MovedPayloadBinders1332330
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    template <class Interface, class Callable, void (*InlineCleanup)(Interface*), void (*HeapCleanup)(Interface*), class Capture>
    static bnet::UniquePtr<Interface> Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity);
};
