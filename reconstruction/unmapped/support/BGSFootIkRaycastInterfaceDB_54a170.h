// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24)
// FootIkMemManager, FootIkBase, FootIkSingletonBase, FootIkMapEntry, FootIkTableCore, FootIkHashTable, FootIkMapWrapper, FootIkArrayAllocBase, FootIkArrayCountBase, FootIkArray, InitFootIkMemMgr, AllocFootIkMem, InitTable, Reserve, g_footIkSingleton, g_footIkSentinel, g_footIkMemMgr, g_footIkMemMgrState, map10, array40, g_footIkInterface, g_footIkStorage, CreateSingleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

class BGSFootIkRaycastInterfaceDB;
struct FootIkMemManager;

extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;    // 0x31df418
extern BGSFootIkRaycastInterfaceDB* g_footIkInterface;    // 0x325bb88
extern std::uint8_t                 g_footIkSentinel;     // 0x20b3bd0
extern FootIkMemManager             g_footIkMemMgr;       // 0x369a810
extern std::uint32_t                g_footIkMemMgrState;  // 0x369ac98

void  InitFootIkMemMgr(FootIkMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocFootIkMem(FootIkMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

class FootIkBase
{
public:
    FootIkBase()
    {
    }

    virtual ~FootIkBase();  // 0x54c230
};
static_assert(sizeof(FootIkBase) == 0x08, "FootIkBase size");

template <class T>
class FootIkSingletonBase
{
public:
    FootIkSingletonBase();

    ~FootIkSingletonBase();  // 0x54c220

    std::uint64_t unk00;  // 00
};

struct FootIkMapEntry
{
    std::uint64_t   key00;   // 00
    std::uint64_t   val08;   // 08
    FootIkMapEntry* next10;  // 10
};
static_assert(sizeof(FootIkMapEntry) == 0x18, "FootIkMapEntry size");

struct FootIkTableCore
{
    explicit FootIkTableCore(std::uint32_t a_initialCap)
    {
        InitTable(a_initialCap);
    }

    ~FootIkTableCore();  // 0x54c150

    void InitTable(std::uint32_t a_initialCap)
    {
        std::uint32_t cap = 1u;
        std::uint32_t bits = 31u;
        do {
            if (bits-- == 0u) {
                break;
            }
            cap += cap;
        } while (cap < a_initialCap);

        size04 = cap;
        freeCount08 = cap;
        freeIdx0C = cap;
        sentinel10 = &g_footIkSentinel;
        if (g_footIkMemMgrState != 2u) {
            InitFootIkMemMgr(&g_footIkMemMgr, &g_footIkMemMgrState);
        }
        FootIkMapEntry* const entries = static_cast<FootIkMapEntry*>(
            AllocFootIkMem(&g_footIkMemMgr, static_cast<std::size_t>(cap) * sizeof(FootIkMapEntry), 0u, false));
        entries20 = entries;
        if (entries != nullptr) {
            std::uint32_t rem = size04;
            if (rem != 0u) {
                FootIkMapEntry* cur = entries;
                do {
                    cur->next10 = nullptr;
                    ++cur;
                    --rem;
                } while (rem != 0u);
            }
        }
    }

    std::uint32_t   unk00;        // 00
    std::uint32_t   size04;       // 04
    std::uint32_t   freeCount08;  // 08
    std::uint32_t   freeIdx0C;    // 0C
    void*           sentinel10;   // 10
    std::uint64_t   unk18;        // 18
    FootIkMapEntry* entries20;    // 20
};
static_assert(sizeof(FootIkTableCore) == 0x28, "FootIkTableCore size");

struct FootIkHashTable
{
    explicit FootIkHashTable(std::uint32_t a_initialCap)
        : core00(a_initialCap)
    {
    }

    FootIkTableCore core00;  // 00
};
static_assert(sizeof(FootIkHashTable) == 0x28, "FootIkHashTable size");

struct FootIkMapWrapper
{
    explicit FootIkMapWrapper(std::uint32_t a_initialCap)
        : table08(a_initialCap)
    {
    }

    std::uint64_t   unk00;    // 00
    FootIkHashTable table08;  // 08
};
static_assert(offsetof(FootIkMapWrapper, table08) == 0x08, "table08 offset");
static_assert(sizeof(FootIkMapWrapper) == 0x30, "FootIkMapWrapper size");

struct FootIkArrayAllocBase
{
    FootIkArrayAllocBase();   // 0xce0cb0
    ~FootIkArrayAllocBase();  // 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(FootIkArrayAllocBase) == 0x10, "FootIkArrayAllocBase size");

struct FootIkArrayCountBase
{
    FootIkArrayCountBase();  // 0xce0970

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(FootIkArrayCountBase) == 0x08, "FootIkArrayCountBase size");

struct FootIkArray
    : public FootIkArrayAllocBase
    , public FootIkArrayCountBase
{
    FootIkArray()
        : FootIkArrayAllocBase()
        , FootIkArrayCountBase()
    {
    }

    ~FootIkArray();  // 0x54c0c0

    void Reserve(std::uint32_t a_count);  // 0x54c6f0
};
static_assert(sizeof(FootIkArray) == 0x18, "FootIkArray size");

class BGSFootIkRaycastInterfaceDB
    : public FootIkBase
    , public FootIkSingletonBase<BGSFootIkRaycastInterfaceDB>
{
public:
    BGSFootIkRaycastInterfaceDB();  // compared: 0x54a170

    // Makes the one object in its static storage, unless it exists, and hands it to the animation code.
    static void CreateSingleton();  // compared: 0x54a6e0

    FootIkMapWrapper map10;    // 10
    FootIkArray      array40;  // 40
};
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, map10) == 0x10, "map10 offset");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, array40) == 0x40, "array40 offset");

// The memory that the one object lives in.
extern std::aligned_storage_t<sizeof(BGSFootIkRaycastInterfaceDB), alignof(BGSFootIkRaycastInterfaceDB)> g_footIkStorage;  // 0x32047e0

template <class T>
inline FootIkSingletonBase<T>::FootIkSingletonBase()
{
    g_footIkSingleton = static_cast<T*>(this);
}
