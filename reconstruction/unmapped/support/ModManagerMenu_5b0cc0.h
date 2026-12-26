// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ModManagerMenu, ModManagerMenu::AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPlatform::BNetResult: EXE_RTTI; name and enum kind read from the RTTI type name of the std::function that holds the callback; that the underlying type is int is a guess
// ModManagerMenuSchedule: GUESS(low); own name and signature
// ModManagerMenuState, ModManagerMenuCallback, ModManagerMenuValue, ModManagerMenuRoute, ModManagerMenuTarget, ModManagerMenuBase, ModManagerMenuQueue, ModManagerMenuDelay, ModManagerMenuDispatch, ModManagerMenuSource, ModManagerMenuDestination, ModManagerMenuMode, ModManagerMenuRefresh, ModManagerMenuData, ModManagerMenuRequireReady, ModManagerMenuReady, ModManagerMenuTable, ModManagerMenuAction, ModManagerMenuBusy, ModManagerMenuUpdate, ModManagerMenuLoad, g_ModManagerMenuEmpty, ModManagerMenuText, g_ModManagerMenuMethod, ModManagerMenuMovie, ModManagerMenuRoot, ModManagerMenuInvoke, ModManagerMenuRelease, ModManagerMenuPoll, ModManagerMenuHas, ModManagerMenuClear, ModManagerMenuReset, ModManagerMenuSchedule, table, action, storage, self, owner, type, text, unknown00, route, callback, value, interval, time, input, ModManagerMenuManaged, ~ModManagerMenuValue, ModManagerMenuBase::AdvanceMovie: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <functional>

namespace BSPlatform
{
    // Declared only; int is what an unscoped enum has by default, no evidence of another type.
    enum BNetResult : int;
}

struct ModManagerMenuCallback
{
    const void* table;
    void (*action)();
    std::uint8_t storage[40];
    ModManagerMenuCallback* self;
};

struct ModManagerMenuState
{
    void ModManagerMenuPoll();
    bool ModManagerMenuHas(unsigned);
    void ModManagerMenuClear(unsigned);
    void ModManagerMenuReset();
    void ModManagerMenuSchedule(ModManagerMenuCallback&);
    // guess: takes the callback as a std::function of the answer.
    void ModManagerMenuSchedule(std::function<void(BSPlatform::BNetResult)>);  // callee at 0x56ffd0, declared only
};

struct ModManagerMenuRoute;
struct ModManagerMenuTarget
{
    std::uint8_t unknown00[0x190];
    ModManagerMenuRoute* route;
};

struct ModManagerMenuValue;
void ModManagerMenuRelease(void*, ModManagerMenuValue*, const char*);

struct ModManagerMenuValue
{
    void* owner;
    unsigned type;
    const char* text;

// Wrap a borrowed string for the movie call.
    explicit ModManagerMenuValue(const char* input) : owner(nullptr), type(4), text(input) {}

// Test whether the movie now owns a managed value.
    bool ModManagerMenuManaged() const
    {
        return (type & 0x40) != 0;
    }

// Release the value if the movie made it managed.
    ~ModManagerMenuValue()
    {
        if (ModManagerMenuManaged()) {
            ModManagerMenuRelease(owner, this, text);
        }
    }
};

extern ModManagerMenuState ModManagerMenuQueue;
extern unsigned ModManagerMenuDelay;
extern void* ModManagerMenuSource;
extern ModManagerMenuTarget* ModManagerMenuDestination;
extern unsigned ModManagerMenuMode;
extern void* ModManagerMenuData;
extern bool ModManagerMenuRequireReady;
extern bool ModManagerMenuReady;
extern bool ModManagerMenuBusy;
extern const void* const ModManagerMenuTable[];
extern const char g_ModManagerMenuEmpty[];
extern const char* ModManagerMenuText;
extern const char g_ModManagerMenuMethod[];
extern void* ModManagerMenuMovie;
extern void* ModManagerMenuRoot;

void ModManagerMenuDispatch(void*, ModManagerMenuRoute**, unsigned, void*);
void ModManagerMenuRefresh();
void ModManagerMenuAction();
void ModManagerMenuUpdate();
void ModManagerMenuLoad();
void ModManagerMenuInvoke(void*, void*, void*, const char*, ModManagerMenuValue*, std::size_t, bool);

class ModManagerMenuBase
{
public:
    virtual void AdvanceMovie(float, unsigned);
};

class ModManagerMenu : public ModManagerMenuBase
{
public:
    void AdvanceMovie(float interval, unsigned time) override;
};
