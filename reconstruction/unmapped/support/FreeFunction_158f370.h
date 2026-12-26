// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MemMgr_158f370, RefObj_158f370, RefPtr_158f370, Vec3_158f370, Color_158f370, LineBatch_158f370: GUESS(low) STANDIN
// g_memMgr_158f370, g_memMgrState_158f370, EnsureMemMgr_cde810, GetMemMgr_158f370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemMgr_158f370
{
public:
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // external callee: 0xcde250
};

void EnsureMemMgr_cde810(MemMgr_158f370* a_self, std::uint32_t* a_state);  // external callee: 0xcde810

extern MemMgr_158f370 g_memMgr_158f370;
extern std::uint32_t  g_memMgrState_158f370;

inline MemMgr_158f370* GetMemMgr_158f370()
{
    if (g_memMgrState_158f370 != 2u) {
        EnsureMemMgr_cde810(&g_memMgr_158f370, &g_memMgrState_158f370);
    }
    return &g_memMgr_158f370;
}

struct RefObj_158f370
{
    std::uint64_t unk00;
    // volatile: atomic reference count modified via _InterlockedIncrement
    volatile long refCount08;
};

struct RefPtr_158f370
{
    RefObj_158f370* ptr00;

    RefPtr_158f370(RefObj_158f370* a_ptr)
        : ptr00(a_ptr)
    {
        if (ptr00) {
            // Atomically increment the reference count on pointer acquisition.
            _InterlockedIncrement(&ptr00->refCount08);
        }
    }

    ~RefPtr_158f370();  // external callee: 0x1473f0
};

struct Vec3_158f370
{
    float x00;
    float y04;
    float z08;

    Vec3_158f370()
        : x00(0.0f)
        , y04(0.0f)
        , z08(0.0f)
    {
    }

    static void* operator new[](std::size_t a_size)
    {
        return GetMemMgr_158f370()->Allocate(a_size, 0, false);
    }
};

struct Color_158f370
{
    float r00;
    float g04;
    float b08;
    float a0C;

    Color_158f370()
        : r00(0.0f)
        , g04(0.0f)
        , b08(0.0f)
        , a0C(0.0f)
    {
    }

    static void* operator new[](std::size_t a_size)
    {
        return GetMemMgr_158f370()->Allocate(a_size, 0, false);
    }
};

struct LineBatch_158f370
{
    std::uint32_t  count00;
    Vec3_158f370*  vertices08;
    Color_158f370* colors10;
    std::uint8_t*  flags18;
    RefPtr_158f370 owner20;

    LineBatch_158f370(RefObj_158f370* a_owner);  // compared: 0x158f370
};

static_assert(sizeof(Vec3_158f370) == 0x0C, "Vec3_158f370 size");
static_assert(sizeof(Color_158f370) == 0x10, "Color_158f370 size");
static_assert(offsetof(LineBatch_158f370, vertices08) == 0x08, "LineBatch_158f370::vertices08 offset");
static_assert(offsetof(LineBatch_158f370, colors10) == 0x10, "LineBatch_158f370::colors10 offset");
static_assert(offsetof(LineBatch_158f370, flags18) == 0x18, "LineBatch_158f370::flags18 offset");
static_assert(offsetof(LineBatch_158f370, owner20) == 0x20, "LineBatch_158f370::owner20 offset");
