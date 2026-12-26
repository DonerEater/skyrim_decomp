// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function7da2b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefCounted_7da2b0
{
    virtual ~RefCounted_7da2b0();

    long refCount08;  // 08
};

struct SmartPtr_7da2b0
{
    // Initializes an empty intrusive smart pointer.
    inline SmartPtr_7da2b0() : ptr00(nullptr) {}

    // Releases the owned reference and deletes the object when its count reaches zero.
    inline ~SmartPtr_7da2b0()
    {
        RefCounted_7da2b0* object = ptr00;
        if (object) {
            // Atomically decrement reference count and delete when the last reference drops.
            if (_InterlockedExchangeAdd(&object->refCount08, -1) == 1) {
                delete object;
            }
        }
    }

    RefCounted_7da2b0* ptr00;  // 00
};
static_assert(sizeof(SmartPtr_7da2b0) == 0x08, "SmartPtr_7da2b0 size");

struct SubInterface_7da2b0
{
    virtual void VFunc00();
    virtual void VFunc08();
    virtual bool GetRef(SmartPtr_7da2b0* a_out);
};

struct Holder_7da2b0
{
    std::uint64_t       unk00[7];  // 00
    SubInterface_7da2b0 sub38;     // 38
};

struct ScrapArrayBase_7da2b0
{
    ScrapArrayBase_7da2b0();   // callee: 0xce0970
    ~ScrapArrayBase_7da2b0();  // callee: 0xce0ca0

    std::uint32_t size00;  // 00
};

struct ScrapAllocator_7da2b0
{
    // Initializes an empty scrap-heap array allocator.
    inline ScrapAllocator_7da2b0() : allocator00(nullptr), data08(nullptr), capacity10(0) {}

    void Deallocate();  // callee: 0xce11f0

    void*         allocator00;  // 00
    void*         data08;       // 08
    std::uint32_t capacity10;   // 10
};
static_assert(sizeof(ScrapAllocator_7da2b0) == 0x18, "ScrapAllocator_7da2b0 size");

struct FileList_7da2b0 : public ScrapAllocator_7da2b0, public ScrapArrayBase_7da2b0
{
    // Frees the scrap buffer when allocated and resets the count.
    inline ~FileList_7da2b0()
    {
        if (data08) {
            Deallocate();
            size00 = 0;
        }
    }
};
static_assert(sizeof(FileList_7da2b0) == 0x20, "FileList_7da2b0 size");

struct FileSource_7da2b0
{
    void CollectFiles(RefCounted_7da2b0* a_ref, void* a_graph, FileList_7da2b0& a_files);  // callee: 0x543cd0
};

struct FileManager_7da2b0
{
    void* RequestFilesWithResult(std::uint32_t a_priority, const FileList_7da2b0& a_files, std::uint32_t a_flags,
        void* a_context, void* a_callback, void* a_result, bool a_queued);  // callee: 0xbe75d0
};

extern FileSource_7da2b0*  g_fileSource_7da2b0;   // data: 0x31e09f8
extern FileManager_7da2b0* g_fileManager_7da2b0;  // data: 0x31e0b30

void* Function7da2b0(void* a_graph, Holder_7da2b0* a_holder, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, void* a_result, bool a_queued);  // compared: 0x7da2b0
