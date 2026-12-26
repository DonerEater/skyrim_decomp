// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RaceSexMenu, RaceSexMenu::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// RaceSexMenuGraph, SetBool, SetFloat, RaceSexMenuPlayer, prefix, graph, gap, flags, RaceSexMenuKeys, active, g_raceSexMenuPlayer, RaceSexMenuGetKeys, g_raceSexMenuWeightKey, g_raceSexMenuActive, RaceSexMenuHeap, Init, Clear, Reset, g_raceSexMenuHeap, g_raceSexMenuHeapState, RaceSexMenuAllocator, Free, g_raceSexMenuAllocator, RaceSexMenuBase, fields, RaceSexMenuHandler, Handle, RaceSexMenuCameraBase, Enable, RaceSexMenuCamera, RaceSexMenuGroup, RaceSexMenuChoice, RaceSexMenuStorage, data, capacity, RaceSexMenuCount, size, RaceSexMenuList, count, Release, RaceSexMenuEvents, Remove, RaceSexMenuSettings, entry, g_raceSexMenuEvents, g_raceSexMenuSettings, g_raceSexMenuContext, RaceSexMenuRestore, RaceSexMenuApply, Close, operator delete, groups, camera, choices, list, weight, tail, ~RaceSexMenu, RaceSexMenuAllocatorMethods, otherMethods, methods, ~RaceSexMenuHandler, ~RaceSexMenuCamera, ~RaceSexMenuBase, ~RaceSexMenuCameraBase, ~RaceSexMenuGroup, ~RaceSexMenuChoice, ~RaceSexMenuList, ~RaceSexMenuStorage, ~RaceSexMenuCount, GetSingleton: GUESS(low)
#pragma once

struct RaceSexMenuGraph
{
    void SetBool(const void* key, bool value);
    void SetFloat(const void* key, float value);
};

struct RaceSexMenuPlayer
{
    unsigned char prefix[0x38];
    RaceSexMenuGraph graph;
    unsigned char gap[0x93];
    unsigned flags;
};

struct RaceSexMenuKeys
{
    unsigned char prefix[0x2D0];
    void* active;
};

extern RaceSexMenuPlayer* g_raceSexMenuPlayer;
RaceSexMenuKeys* RaceSexMenuGetKeys();
extern void* g_raceSexMenuWeightKey;
extern bool g_raceSexMenuActive;

struct RaceSexMenuHeap
{
    // The heap is set up on first use.
    static RaceSexMenuHeap& GetSingleton();
    void Init(unsigned& state);
    void Clear();
    void Reset();
};

extern RaceSexMenuHeap g_raceSexMenuHeap;
extern unsigned g_raceSexMenuHeapState;

inline RaceSexMenuHeap& RaceSexMenuHeap::GetSingleton()
{
    if (g_raceSexMenuHeapState != 2) {
        g_raceSexMenuHeap.Init(g_raceSexMenuHeapState);
    }
    return g_raceSexMenuHeap;
}

struct RaceSexMenuAllocator;

struct RaceSexMenuAllocatorMethods
{
    void* otherMethods[12];
    void (*Free)(RaceSexMenuAllocator*, void*);
};

struct RaceSexMenuAllocator
{
    RaceSexMenuAllocatorMethods* methods;
};

extern RaceSexMenuAllocator* g_raceSexMenuAllocator;

struct RaceSexMenuBase
{
    virtual ~RaceSexMenuBase();
    unsigned char fields[0x28];
};

struct RaceSexMenuHandler
{
    virtual ~RaceSexMenuHandler();
    virtual bool Handle();
    unsigned char fields[8];
};

inline RaceSexMenuHandler::~RaceSexMenuHandler() = default;

struct RaceSexMenuCameraBase
{
    virtual ~RaceSexMenuCameraBase();
    virtual void Enable(bool value);
    unsigned char fields[0x50];
};

struct RaceSexMenuCamera : RaceSexMenuCameraBase
{
    ~RaceSexMenuCamera() override;
    void Enable(bool value) override;
};

inline RaceSexMenuCamera::~RaceSexMenuCamera() = default;

struct RaceSexMenuGroup
{
    unsigned char fields[0x18];
    ~RaceSexMenuGroup();
};

struct RaceSexMenuChoice
{
    unsigned char fields[0x18];
    ~RaceSexMenuChoice();
};

struct RaceSexMenuStorage
{
    void* data;
    unsigned capacity;
    ~RaceSexMenuStorage();
};

struct RaceSexMenuCount
{
    unsigned size;
    ~RaceSexMenuCount();
};

struct RaceSexMenuList : RaceSexMenuStorage
{
    RaceSexMenuCount count;
    void Release();

    ~RaceSexMenuList()
    {
        if (data) {
            Release();
            count.size = 0;
        }
    }
};

struct RaceSexMenuEvents
{
    void Remove(RaceSexMenuHandler* handler);
};

struct RaceSexMenuSettings
{
    unsigned char prefix[0xC0];
    void* entry;
};

extern RaceSexMenuEvents* g_raceSexMenuEvents;
extern RaceSexMenuSettings* g_raceSexMenuSettings;
extern void* g_raceSexMenuContext;
void RaceSexMenuRestore();
void RaceSexMenuApply(void* context, void** entry, unsigned mode, unsigned flags);

class RaceSexMenu : public RaceSexMenuBase, public RaceSexMenuHandler
{
public:
    ~RaceSexMenu() override;
    bool Handle() override;
    void Close();

    static void operator delete(void* block)
    {
        g_raceSexMenuAllocator->methods->Free(g_raceSexMenuAllocator, block);
    }

    RaceSexMenuGroup groups[7];
    RaceSexMenuCamera camera;
    RaceSexMenuChoice choices[2];
    RaceSexMenuList list;
    unsigned char gap[8];
    float weight;
    unsigned char tail[0x14];
};

static_assert(sizeof(RaceSexMenu) == 0x1A8, "Menu allocation size");
