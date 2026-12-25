// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141450000_a_f4.cpp:111 resembles CallbackPtr::~CallbackPtr (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// VMStorage, Slot01, Slot02, Slot03, Read, Write, WriteCount, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor: GUESS(low)
// StackCallbackArchive, LoadCallbacks, LoadCallback, StackCallback, refCount, CallbackPtr, callback, CallbackReceiver, Add: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../bscore/BSStorageWord.h"

class VMStorage
{
public:
    virtual ~VMStorage();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual int Read(std::uint32_t a_size, void* a_data) = 0;
    virtual int Write(std::uint32_t a_size, const void* a_data) = 0;

    int Reserve(std::uint32_t a_bytes);
    int WriteCount(std::uint32_t a_count);
    bool ReadFormID(std::uint32_t& a_id);

    struct Buffer
    {
        std::uint8_t unk00[0x10];
        std::uint8_t* cursor;  // 10
    };

    std::uint8_t unk08[4];
    bool swapEndian;               // 0C
    std::uint8_t unk0D[3];
    Buffer* buffer;                // 10
    bool buffered;                 // 18
};

class StackCallback
{
public:
    virtual ~StackCallback();
    long refCount;   // 08
};

class CallbackPtr
{
public:
    CallbackPtr() = default;
    ~CallbackPtr()
    {
        auto* released = callback;
        // Only the thread dropping the last reference deletes the callback.
        if (released && _InterlockedDecrement(&released->refCount) == 0) {
            delete released;
        }
    }

private:
    StackCallback* callback = nullptr;
};

class CallbackReceiver
{
public:
    virtual ~CallbackReceiver();
    virtual void Add(const CallbackPtr& a_callback) = 0;
};

bool LoadCallback(VMStorage& a_storage, std::uint32_t a_version, CallbackPtr& a_callback);

class StackCallbackArchive
{
public:
    bool LoadCallbacks(VMStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver);
};
