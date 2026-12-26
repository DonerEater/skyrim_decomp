// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Heap_14eb110, Heap_14eb110::Allocate, InitHeap_14eb110, GetHeap_14eb110, g_heap_14eb110, g_heapState_14eb110, Manager_14eb110, Manager_14eb110::Manager_14eb110, Manager_14eb110::~Manager_14eb110, Manager_14eb110::operator new, Manager_14eb110::unk000, SceneNode_14eb110, SceneNode_14eb110::Function1511f00, g_enabled_14eb110, g_manager_14eb110, g_sceneNodes_14eb110, GetSceneNode_14eb110, Fallback_14eb110, Prepare_14eb110, Function14eb110, a_index, a_heap, a_state, a_size, a_alignment, a_aligned: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_14eb110
{
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

// Sets the heap up once; the state reads 2 when it is ready.
void InitHeap_14eb110(Heap_14eb110* a_heap, std::int32_t* a_state);

extern Heap_14eb110  g_heap_14eb110;
extern std::int32_t  g_heapState_14eb110;

// Returns the shared heap, setting it up on first use.
inline Heap_14eb110* GetHeap_14eb110()
{
    if (g_heapState_14eb110 != 2) {
        InitHeap_14eb110(&g_heap_14eb110, &g_heapState_14eb110);
    }
    return &g_heap_14eb110;
}

class Manager_14eb110
{
public:
    Manager_14eb110();
    ~Manager_14eb110();

    // Instances come from the shared heap.
    static void* operator new(std::size_t a_size)
    {
        return GetHeap_14eb110()->Allocate(a_size, 0, false);
    }

    std::uint8_t unk000[0x220];  // 000
};
static_assert(sizeof(Manager_14eb110) == 0x220, "Manager_14eb110 size");

struct SceneNode_14eb110
{
    void Function1511f00();
};

extern bool               g_enabled_14eb110;
extern Manager_14eb110*   g_manager_14eb110;
extern SceneNode_14eb110* g_sceneNodes_14eb110[4];

// Returns the scene node in slot a_index.
inline SceneNode_14eb110* GetSceneNode_14eb110(std::int32_t a_index)
{
    return g_sceneNodes_14eb110[a_index];
}

void Fallback_14eb110();
void Prepare_14eb110();

void Function14eb110();  // compared: 0x14eb110
