// Source exposure: mixed (CrashLogger PDB class name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KinectMenu, IMenu, uiMovie, depthPriority, menuFlags, inputContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AddEventSink, CreateMenu, KinectMenu::Function5b8620, a_size, a_ptr: GUESS(low)
// MenuMovieView, KinectEventSink, KinectEventSource, KinectEventManager, KinectObjectInterface, KinectGFxValue, g_kinectEventManager, unk00, unk08, unk0C, unk19, unk24, eventSource, objectInterface, type, value, root, RemoveEventSink, ObjectRelease, IsManagedValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MenuMovieView;

class IMenu
{
public:
    IMenu();
    virtual ~IMenu();

    std::uint8_t unk08[0x08];    // 08
    MenuMovieView* uiMovie;      // 10
    std::uint8_t depthPriority;  // 18
    std::uint8_t unk19[0x03];    // 19
    std::uint32_t menuFlags;     // 1C
    std::uint32_t inputContext;  // 20
    std::uint8_t unk24[0x0C];    // 24
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class KinectEventSink
{
public:
    virtual ~KinectEventSink() {}
};
static_assert(sizeof(KinectEventSink) == 0x08, "KinectEventSink size");

class KinectEventSource
{
public:
    void RemoveEventSink(KinectEventSink* a_sink);
    void AddEventSink(KinectEventSink* a_sink);  // callee at 0x3ccde0, declared only
};

class KinectEventManager
{
public:
    std::uint8_t unk00[0x08];       // 00
    KinectEventSource eventSource;  // 08
};
static_assert(offsetof(KinectEventManager, eventSource) == 0x08, "KinectEventManager::eventSource offset");

extern KinectEventManager* g_kinectEventManager;

struct KinectGFxValue;

class KinectObjectInterface
{
public:
    void ObjectRelease(KinectGFxValue* a_value, void* a_data);
};

struct KinectGFxValue
{
    // guess: starts out as the undefined value: no object interface and type 0. The value itself is left as it is.
    KinectGFxValue() : objectInterface(nullptr), type(0) {}

    inline bool IsManagedValue() const
    {
        return ((type >> 6) & 1u) != 0u;
    }

    ~KinectGFxValue()
    {
        if (IsManagedValue()) {
            objectInterface->ObjectRelease(this, value);
            objectInterface = nullptr;
        }
    }

    KinectObjectInterface* objectInterface;  // 00
    std::uint32_t type;                      // 08
    std::uint32_t unk0C;                     // 0C
    void* value;                             // 10
};
static_assert(sizeof(KinectGFxValue) == 0x18, "KinectGFxValue size");
static_assert(offsetof(KinectGFxValue, type) == 0x08, "KinectGFxValue::type offset");
static_assert(offsetof(KinectGFxValue, value) == 0x10, "KinectGFxValue::value offset");

class KinectMenu : public IMenu, public KinectEventSink
{
public:
    // Loads the movie, sets the menu up and starts listening; the body stands in KinectMenu_5b8b10.h.
    inline KinectMenu();
    ~KinectMenu() override;  // compared: 0x5b8350

    // Menus live on the Scaleform heap.
    static inline void* operator new(std::size_t a_size);
    static void         operator delete(void* a_ptr);  // declared only; new in CreateMenu calls it if the constructor throws

    void               Function5b8620();  // callee at 0x5b8620, named as in unmapped/support/KinectMenu_5b8620.h; declared only
    static KinectMenu* CreateMenu();      // compared: 0x5b8b10


    KinectGFxValue root;  // 38
};
static_assert(offsetof(KinectMenu, root) == 0x38, "KinectMenu::root offset");
