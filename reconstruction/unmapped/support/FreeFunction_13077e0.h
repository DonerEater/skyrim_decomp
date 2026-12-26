// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle_13077e0, InlineElem_13077e0, Alloc_13077e0, SmallVec_13077e0, Member38_13077e0, Member13C0_13077e0, Obj_13077e0, FreeBlock_13077e0, g_acquire_13077e0_3356368, g_release_13077e0_3356370, Function13077e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

extern void* (*g_acquire_13077e0_3356368)(std::size_t a_size);  // global at 0x3356368
extern void (*g_release_13077e0_3356370)(void* a_block);        // global at 0x3356370

// Releases a_block through the registered memory release hook when both hooks are set.
inline void FreeBlock_13077e0(void* a_block)
{
    if (g_acquire_13077e0_3356368 != nullptr && g_release_13077e0_3356370 != nullptr) {
        g_release_13077e0_3356370(a_block);
    }
}

struct Handle_13077e0
{
    // Invokes the stored release callback on ptr00 when non-null and clears ptr00.
    ~Handle_13077e0()
    {
        if (release08 != nullptr) {
            release08(ptr00);
        }
        ptr00 = nullptr;
    }

    void* ptr00;                  // 00
    void (*release08)(void*);     // 08
};
static_assert(sizeof(Handle_13077e0) == 0x10, "Handle_13077e0 size");

struct InlineElem_13077e0
{
    std::uint64_t  unk00;     // 00
    std::uint64_t  unk08;     // 08
    Handle_13077e0 handle10;  // 10
};
static_assert(sizeof(InlineElem_13077e0) == 0x20, "InlineElem_13077e0 size");
static_assert(offsetof(InlineElem_13077e0, handle10) == 0x10, "InlineElem_13077e0::handle10 offset");

template <class T>
struct Alloc_13077e0 : std::allocator<T>
{
    template <class U>
    struct rebind
    {
        using other = Alloc_13077e0<U>;
    };

    // Releases a_block through the registered hooks.
    void deallocate(T* a_block, std::size_t)
    {
        FreeBlock_13077e0(a_block);
    }
};

// noinline: target calls this vector clear instantiation out of line at 0x1309440.
template <>
void std::vector<InlineElem_13077e0, Alloc_13077e0<InlineElem_13077e0>>::clear() noexcept;  // callee at 0x1309440

// noinline: target calls this vector _Destroy instantiation out of line at 0x13093e0.
template <>
void std::vector<InlineElem_13077e0, Alloc_13077e0<InlineElem_13077e0>>::_Destroy(InlineElem_13077e0* a_first, InlineElem_13077e0* a_last);  // callee at 0x13093e0

struct SmallVec_13077e0
{
    // Destroys inline or heap elements before heap00's destructor frees storage.
    ~SmallVec_13077e0()
    {
        if (heap00.empty()) {
            for (std::size_t i = 0u; i < inlineCount18; ++i) {
                inlineElems20[i].~InlineElem_13077e0();
            }
        } else {
            heap00.clear();
        }
        inlineCount18 = 0u;
    }

    std::vector<InlineElem_13077e0, Alloc_13077e0<InlineElem_13077e0>> heap00;         // 00
    std::size_t                                                        inlineCount18;  // 18
    union
    {
        InlineElem_13077e0 inlineElems20[2];  // 20
    };
};
static_assert(sizeof(SmallVec_13077e0) == 0x60, "SmallVec_13077e0 size");
static_assert(offsetof(SmallVec_13077e0, inlineCount18) == 0x18, "SmallVec_13077e0::inlineCount18 offset");
static_assert(offsetof(SmallVec_13077e0, inlineElems20) == 0x20, "SmallVec_13077e0::inlineElems20 offset");

struct Member38_13077e0
{
    ~Member38_13077e0();  // callee at 0x1307c90

    std::uint64_t unk00;       // 00
    std::uint64_t unk08[612];  // 08
};
static_assert(sizeof(Member38_13077e0) == 0x1328, "Member38_13077e0 size");

struct Member13C0_13077e0
{
    ~Member13C0_13077e0();  // callee at 0x12ed480

    std::uint64_t unk00;  // 00
};

struct Obj_13077e0
{
    void Cleanup_139ae70();  // callee at 0x139ae70

    // Runs Cleanup_139ae70 before member subobject destructors execute.
    ~Obj_13077e0()
    {
        Cleanup_139ae70();
    }

    std::uint64_t         unk00;       // 00
    Handle_13077e0        handle08;    // 08
    std::uint64_t         unk18;       // 18
    std::shared_ptr<void> shared20;    // 20
    std::uint64_t         unk30;       // 30
    Member38_13077e0      member38;    // 38
    SmallVec_13077e0      smallVec;    // 1360
    Member13C0_13077e0    member13C0;  // 13C0
};
static_assert(offsetof(Obj_13077e0, handle08) == 0x08, "Obj_13077e0::handle08 offset");
static_assert(offsetof(Obj_13077e0, shared20) == 0x20, "Obj_13077e0::shared20 offset");
static_assert(offsetof(Obj_13077e0, member38) == 0x38, "Obj_13077e0::member38 offset");
static_assert(offsetof(Obj_13077e0, smallVec) == 0x1360, "Obj_13077e0::smallVec offset");
static_assert(offsetof(Obj_13077e0, member13C0) == 0x13C0, "Obj_13077e0::member13C0 offset");

void Function13077e0(Obj_13077e0* a_self);  // compared: 0x13077e0
