// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathBuilder_ac1bc0, PathArray_ac1bc0, Allocator_ac1bc0, g_allocator_ac1bc0, GetAllocator_ac1bc0, g_dot_ac1bc0, g_hash_ac1bc0, CollectPath_ac1bc0, ClearString_ac1bc0, AppendString_ac1bc0, LookupName_ac1bc0, BuildPath, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, data, size, capacityAndFlags, storage: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_ac1bc0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_ac1bc0 g_allocator_ac1bc0;

// Returns the shared array allocator interface.
inline Allocator_ac1bc0& GetAllocator_ac1bc0()
{
    return g_allocator_ac1bc0;
}

extern const char g_dot_ac1bc0[];
extern const char g_hash_ac1bc0[];

struct PathArray_ac1bc0
{
    // Initializes an inline pointer array with 16 local entries.
    PathArray_ac1bc0() : data(storage), size(0), capacityAndFlags(0x80000010U) {}

    // Frees heap storage if the array grew past its inline buffer.
    ~PathArray_ac1bc0()
    {
        size = 0;
        if (static_cast<std::int32_t>(capacityAndFlags) >= 0) {
            GetAllocator_ac1bc0().BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU) * 8);
        }
    }

    void**        data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    void*         storage[16];       // 10
};

struct PathBuilder_ac1bc0
{
    void BuildPath(void* a_root, void* a_target, void* a_outStringBuf);
};

void        CollectPath_ac1bc0(void* a_root, void* a_target, PathArray_ac1bc0* a_outPath);
void        ClearString_ac1bc0(void* a_stringBuf);
void        AppendString_ac1bc0(void* a_stringBuf, const char* a_text, std::int32_t a_length);
const char* LookupName_ac1bc0(PathBuilder_ac1bc0* a_builder, void* a_parent, void* a_child);
