// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond270d0, TagInfo_d270d0, Log_d270d0, LogParse, LogAction, Arena_d270d0, Grow, Alloc, MovieData_d270d0, ExecuteTag_d270d0, ActionPtr_d270d0, data, DoAction_d270d0, Execute, Read, TagArray_d270d0, Reserve, ResizeNoConstruct, PushBack, LoadProcess_d270d0, AddExecuteTag, g_tagText_1a292e8, g_frameText_1a29300, tagType, cursor, remaining, actions, log, movie, loadingFrame, tagLevel, tags, unk00, unk20, unk28, unk40, unk394, arena, size, capacity, a_format, a_size, a_process, a_heapOwner, a_capacity, a_tag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern const char g_tagText_1a292e8[];
extern const char g_frameText_1a29300[];

struct TagInfo_d270d0
{
    std::int32_t tagType;  // 00
};

struct Log_d270d0
{
    void LogParse(const char* a_format, ...);   // external: 0xd2b8b0
    void LogAction(const char* a_format, ...);  // external: 0xd2b8d0

    void* unk00;  // 00
};

// Hands out small blocks that live as long as the movie.
struct Arena_d270d0
{
    void* Grow(std::size_t a_size);  // external: 0xd818b0

    void* Alloc(std::size_t a_size)
    {
        if (remaining >= a_size) {
            void* const block = cursor;
            cursor += a_size;
            remaining -= a_size;
            return block;
        }
        return Grow(a_size);
    }

    std::uint8_t* cursor;     // 00
    std::size_t   remaining;  // 08
};

struct MovieData_d270d0
{
    std::uint8_t  unk00[0x10];   // 00
    Arena_d270d0  arena;         // 10
    std::uint8_t  unk20[0xB8];   // 20
    std::uint32_t loadingFrame;  // D8
};
static_assert(offsetof(MovieData_d270d0, loadingFrame) == 0xD8, "MovieData_d270d0::loadingFrame offset");

struct LoadProcess_d270d0;

class ExecuteTag_d270d0
{
public:
    virtual void Execute();  // 00
};

// Points at the script data of a tag; starts empty.
struct ActionPtr_d270d0
{
    ActionPtr_d270d0() : data(nullptr) {}

    void* data;  // 00
};

// A tag that runs script actions.
class DoAction_d270d0 : public ExecuteTag_d270d0
{
public:
    DoAction_d270d0() {}
    void Execute() override;                    // 00
    void Read(LoadProcess_d270d0* a_process);   // external: 0xd2d340

    ActionPtr_d270d0 actions;  // 08
};
static_assert(sizeof(DoAction_d270d0) == 0x10, "DoAction_d270d0 size");

struct TagArray_d270d0
{
    void Reserve(const void* a_heapOwner, std::size_t a_capacity);  // external: 0xd2d810

    // Changes the length and leaves added entries unset.
    void ResizeNoConstruct(std::size_t a_size)
    {
        if (a_size < size) {
            if (a_size < (capacity >> 1)) {
                Reserve(this, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(this, a_size + (a_size >> 2));
        }
        size = a_size;
    }

    void PushBack(ExecuteTag_d270d0* a_tag)
    {
        ResizeNoConstruct(size + 1);
        data[size - 1] = a_tag;
    }

    ExecuteTag_d270d0** data;      // 00
    std::size_t         size;      // 08
    std::size_t         capacity;  // 10
};

struct LoadProcess_d270d0
{
    void AddExecuteTag(ExecuteTag_d270d0* a_tag) { tags[tagLevel].PushBack(a_tag); }

    std::uint8_t      unk00[0x20];   // 000
    Log_d270d0        log;           // 020
    std::uint8_t      unk28[0x10];   // 028
    MovieData_d270d0* movie;         // 038
    std::uint8_t      unk40[0x350];  // 040
    std::int32_t      tagLevel;      // 390
    std::uint32_t     unk394[3];     // 394
    TagArray_d270d0   tags[2];       // 3A0; the number of levels is a guess
};
static_assert(offsetof(LoadProcess_d270d0, movie) == 0x38, "LoadProcess_d270d0::movie offset");
static_assert(offsetof(LoadProcess_d270d0, tags) == 0x3A0, "LoadProcess_d270d0::tags offset");

void Functiond270d0(LoadProcess_d270d0* a_process, const TagInfo_d270d0& a_tag);  // compared: 0xd270d0
