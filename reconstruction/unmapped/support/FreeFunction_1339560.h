// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kEmptyString_1b58020, String_1339560, Handler_1339560, BaseCallback_1339560, CallableBase_1339560, Callable_1339560, UniquePtr_1339560, Binder_1339560, CleanupInline_133b740, CleanupHeap_1331e30, Release, pString, sLen, sMaxLen, text, capture, data, release, Set, Bind, Slot01, Slot02, T, U, Interface, Callable, InlineCleanup, HeapCleanup, Capture, a_source, a_text, a_maxLen, a_data, a_release, a_other, a_storage, a_capacity, a_handler: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

extern const char kEmptyString_1b58020[];

struct String_1339560
{
    // Starts empty and copies the source text, falling back to the shared empty string.
    inline String_1339560(const String_1339560& a_source)
        : pString(nullptr)
        , sLen(0)
        , sMaxLen(0)
    {
        Set(a_source.pString ? a_source.pString : kEmptyString_1b58020, 0);
    }

    ~String_1339560();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLen);  // callee at 0x10d710

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(offsetof(String_1339560, sLen) == 0x08, "String_1339560::sLen offset");
static_assert(sizeof(String_1339560) == 0x10, "String_1339560 size");

struct Handler_1339560
{
    String_1339560 text;  // 00
};
static_assert(sizeof(Handler_1339560) == 0x10, "Handler_1339560 size");

class BaseCallback_1339560
{
public:
    virtual ~BaseCallback_1339560() = default;  // 00
};

template <class T>
struct UniquePtr_1339560
{
    using Release = void (*)(T*);

    // Starts empty with null pointers.
    inline UniquePtr_1339560()
        : data(nullptr)
        , release(nullptr)
    {
    }

    // Takes ownership of a_data with its release callback.
    inline UniquePtr_1339560(T* a_data, Release a_release)
        : data(a_data)
        , release(a_release)
    {
    }

    // Moves ownership from a_other and clears the source pointers.
    inline UniquePtr_1339560(UniquePtr_1339560&& a_other)
        : data(a_other.data)
        , release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Moves ownership from a derived UniquePtr and clears the source pointers.
    template <class U>
    inline UniquePtr_1339560(UniquePtr_1339560<U>&& a_other)
        : data(a_other.data)
        , release(reinterpret_cast<Release>(a_other.release))
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the held object if a release callback is set.
    inline ~UniquePtr_1339560()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};
static_assert(sizeof(UniquePtr_1339560<void>) == 0x10, "UniquePtr_1339560 size");

class CallableBase_1339560 : public BaseCallback_1339560
{
public:
    virtual void Slot01();                                                                               // 01
    virtual UniquePtr_1339560<BaseCallback_1339560> Slot02(void* a_storage, std::size_t a_capacity) = 0;  // 02

    Handler_1339560 capture;  // 08
};

class Callable_1339560 : public CallableBase_1339560
{
public:
    UniquePtr_1339560<BaseCallback_1339560> Slot02(void* a_storage, std::size_t a_capacity) override;  // compared: 0x1339560
};
static_assert(offsetof(Callable_1339560, capture) == 0x08, "Callable_1339560::capture offset");
static_assert(sizeof(Callable_1339560) == 0x18, "Callable_1339560 size");

void CleanupInline_133b740(CallableBase_1339560* a_data);
void CleanupHeap_1331e30(CallableBase_1339560* a_data);

struct Binder_1339560
{
    template <class Interface, class Callable, void (*InlineCleanup)(Interface*), void (*HeapCleanup)(Interface*), class Capture>
    static UniquePtr_1339560<Interface> Bind(Capture&& a_handler, void* a_storage, std::size_t a_capacity);  // callee at 0x1332330
};
