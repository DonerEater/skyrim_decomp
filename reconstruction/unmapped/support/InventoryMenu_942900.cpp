// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; skyrim/interface/Console_909ad0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x942900 InventoryMenu::Ctor
// CI hash: 0x942900 ??0InventoryMenu@@QEAA@XZ
// 0x946710 CreateMenu<InventoryMenu>
// CI hash: 0x946710 ??$CreateMenu@VInventoryMenu@@@@YAPEAVInventoryMenu@@XZ
// Adapted bodies: none.
// CreateMenu: from skyrim/interface/Console_909ad0.h, labelled there
// GMemory, pGlobalHeap, Alloc, Free: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
#include "InventoryMenu_942900.h"
#include "../../skyrim/interface/Console_909ad0.h"

// The creator takes the memory from Scaleform's global heap.
inline void* InventoryMenu::operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }
// Used by the new expression of CreateMenu when the constructor throws: the memory goes back to the same heap.
inline void InventoryMenu::operator delete(void* a_menu) { GMemory::pGlobalHeap->Free(a_menu); }

// Load the inventory movie, check its root property and enable inventory controls.
InventoryMenu::InventoryMenu() :
    first(nullptr), second(nullptr), selected(nullptr), active(false), index(0),
    available(false), reserved(false)
{
    flags = 0xA481;
    g_InventoryMenuLoader->Load(this, &movie, g_InventoryMenuName, 2, 0.0f);
    depth = 0;

    InventoryMenuValue result;
    movie->table->GetVariable(movie, &root, g_InventoryMenuRoot);
// NOTE: The lookup is expected to fill root.object before this property query.
    if (InventoryMenuValue::GetMember(root.interfacePtr, root.object, g_InventoryMenuProperty,
                                      &result, (root.type & 0x8F) == 8)) {
        available = true;
    }

    g_InventoryMenuControls->Push(1);
    g_InventoryMenuControls->Push(3);
    g_InventoryMenuControls->Push(4);
    g_InventoryMenuBlur->Increment();
    InventoryMenuNotify(g_InventoryMenuEvent);
    InventoryMenuRefresh();
}

// Makes the inventory menu.
template InventoryMenu* CreateMenu<InventoryMenu>();
