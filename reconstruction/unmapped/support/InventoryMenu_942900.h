// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; skyrim/interface/Console_909ad0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// InventoryMenu, InventoryMenu::Ctor, InventoryMenu::InventoryMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryMenuBase, InventoryMenuMovie, InventoryMenuMovieTable, InventoryMenuValue, InventoryMenuStorage, InventoryMenuCount, InventoryMenuArray, InventoryMenuLoader, InventoryMenuControls, InventoryMenuBlur, g_InventoryMenuLoader, g_InventoryMenuControls, g_InventoryMenuBlur, g_InventoryMenuName, g_InventoryMenuRoot, g_InventoryMenuProperty, g_InventoryMenuEvent, InventoryMenuNotify, InventoryMenuRefresh, operator new, operator delete, Load, GetVariable, GetMember, IsManaged, ReleaseValue, Push, Increment, table, slots, movie, depth, flags, interfacePtr, type, object, root, items, count, first, second, active, index, available, reserved, unk08, unk20, selected, entries, capacity: GUESS(low)
// a_menu, a_size, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

class InventoryMenu;
struct InventoryMenuValue;
struct InventoryMenuMovie;

struct InventoryMenuMovieTable
{
    void* slots[17];
    bool (*GetVariable)(InventoryMenuMovie*, InventoryMenuValue*, const char*);
};

struct InventoryMenuMovie
{
    InventoryMenuMovieTable* table;
};

class InventoryMenuBase
{
public:
    InventoryMenuBase();
    virtual ~InventoryMenuBase();

protected:
    unsigned char unk08[8];
    InventoryMenuMovie* movie;
    unsigned char depth;
    unsigned flags;
    unsigned char unk20[0x10];
};

// A value of the menu movie.
struct InventoryMenuValue
{
    void* interfacePtr;
    unsigned type;
// NOTE: Movie lookups supply the payload. An empty value owns no object.
    void* object;

    // An empty value holds nothing.
    inline InventoryMenuValue() : interfacePtr(nullptr), type(0) {}

    static bool GetMember(void*, void*, const char*, InventoryMenuValue*, bool);
    static void ReleaseValue(void*, InventoryMenuValue*, void*);

    // Says whether the movie holds the value and has to take it back.
    bool IsManaged() const
    {
        return (type >> 6) & 1;
    }

    // Gives a managed value back to the movie.
    inline ~InventoryMenuValue()
    {
        if (IsManaged()) {
            ReleaseValue(interfacePtr, this, object);
        }
    }
};

struct InventoryMenuStorage
{
    void* entries;
    unsigned capacity;
    InventoryMenuStorage();
    ~InventoryMenuStorage();
};

struct InventoryMenuCount
{
    unsigned count;
    InventoryMenuCount();
};

struct InventoryMenuArray : InventoryMenuStorage, InventoryMenuCount
{
    ~InventoryMenuArray();
};

struct InventoryMenuLoader
{
    bool Load(InventoryMenu*, InventoryMenuMovie**, const char*, int, float);
};

struct InventoryMenuControls
{
    void Push(unsigned);
};

struct InventoryMenuBlur
{
    void Increment();
};

extern InventoryMenuLoader* g_InventoryMenuLoader;
extern InventoryMenuControls* g_InventoryMenuControls;
extern InventoryMenuBlur* g_InventoryMenuBlur;
extern const char g_InventoryMenuName[];
extern const char g_InventoryMenuRoot[];
extern const char g_InventoryMenuProperty[];
extern const char g_InventoryMenuEvent[];
void InventoryMenuNotify(const char*);
void InventoryMenuRefresh();

class InventoryMenu : public InventoryMenuBase
{
public:
    static void* operator new(std::size_t a_size);
    static void  operator delete(void* a_menu);
    InventoryMenu();

private:
    InventoryMenuValue root;
    void* first;
    void* second;
    void* selected;
    InventoryMenuArray items;
    bool active;
    unsigned index;
    bool available;
    bool reserved;
};

static_assert(sizeof(InventoryMenu) == 0x88, "inventory menu size");
