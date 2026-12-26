// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSIStream, BSIStream::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// StreamNameString, BSResourceStream, BSResourceStreamPtr, BSStreamOpenFlag, BSStreamOpenArgs, BSIStreamBase, DoOpen, GetName, AddRef, SetOpenFlags, data, flags, ptr, stream, opened, value, name, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class StreamNameString
{
public:
    StreamNameString()
        : data(nullptr)
    {
    }

    ~StreamNameString();

    const char* data;  // 00
};
static_assert(sizeof(StreamNameString) == 0x08, "StreamNameString size");

class BSResourceStream
{
public:
    virtual ~BSResourceStream();
    virtual std::uint32_t DoOpen();                    // +0x08
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void GetName(StreamNameString* a_out);     // +0x50

    void AddRef()
    {
        long cur = flags;
        long prev;
        do {
            prev = cur;
            // Atomically increment stream reference count field in flags word.
            cur = _InterlockedCompareExchange(&flags, cur + 0x1000, cur);
        } while (cur != prev);
    }

    void SetOpenFlags()
    {
        long cur;
        do {
            cur = flags;
            // Atomically set open-pending flags in flags word.
        } while (_InterlockedCompareExchange(&flags, cur | 0xA, cur) != cur);
    }

    std::uint8_t unk08[0x08];  // 08
    long flags;                // 10
};
static_assert(offsetof(BSResourceStream, flags) == 0x10, "BSResourceStream::flags offset");

class BSResourceStreamPtr
{
public:
    // Starts without a stream.
    BSResourceStreamPtr() : ptr(nullptr) {}

    BSResourceStreamPtr(const BSResourceStreamPtr& a_rhs)
        : ptr(a_rhs.ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    ~BSResourceStreamPtr()
    {
        BSResourceStream* p = ptr;
        if (p != nullptr) {
            long cur = p->flags;
            long prev;
            long next;
            do {
                prev = cur;
                next = cur - 0x1000;
                // Atomically decrement stream reference count field in flags word.
                cur = _InterlockedCompareExchange(&p->flags, next, cur);
            } while (cur != prev);
            if ((static_cast<std::uint32_t>(next) & 0xFFFFF000U) == 0U) {
                delete p;
            }
        }
    }

    BSResourceStream* ptr;  // 00
};
static_assert(sizeof(BSResourceStreamPtr) == 0x08, "BSResourceStreamPtr size");

struct BSStreamOpenFlag
{
    explicit BSStreamOpenFlag(BSResourceStream* a_stream)
    {
        if (a_stream != nullptr && (a_stream->flags & 1) == 0) {
            a_stream->SetOpenFlags();
            if (a_stream->DoOpen() == 0U) {
                value = true;
                return;
            }
        }
        value = false;
    }

    bool value;  // 00
};
static_assert(sizeof(BSStreamOpenFlag) == 0x01, "BSStreamOpenFlag size");

struct BSStreamOpenArgs
{
    explicit BSStreamOpenArgs(const BSResourceStreamPtr& a_stream)
        : stream(a_stream)
        , opened(stream.ptr)
        , name()
    {
        if (stream.ptr != nullptr) {
            stream.ptr->GetName(&name);
        }
    }

    BSResourceStreamPtr stream;  // 00
    BSStreamOpenFlag opened;     // 08
    StreamNameString name;       // 10
};
static_assert(offsetof(BSStreamOpenArgs, opened) == 0x08, "opened offset");
static_assert(offsetof(BSStreamOpenArgs, name) == 0x10, "name offset");
static_assert(sizeof(BSStreamOpenArgs) == 0x18, "BSStreamOpenArgs size");

class BSIStreamBase
{
public:
    explicit BSIStreamBase(const BSStreamOpenArgs& a_args);
    virtual ~BSIStreamBase();
};

class BSIStream : public BSIStreamBase
{
public:
    explicit BSIStream(const BSResourceStreamPtr& a_stream);  // compared: 0xfe47a0
};
