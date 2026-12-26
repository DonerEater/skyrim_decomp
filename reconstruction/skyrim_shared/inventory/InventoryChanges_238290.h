// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InventoryChanges_238290, Function238290, entries: GUESS(low) STANDIN
// EntryNode_238290, ExtraListNode_238290, item, next: GUESS(low) STANDIN
// InventoryEntry_238290, object, lists: GUESS(low) STANDIN
// ExtraList_238290, Helper_164740, Helper_1648f0, Helper_1602c0: GUESS(low) STANDIN
// Manager_238290, GetSingleton, Helper_6dc310, g_unk_31a42f8, Helper_38fa30: GUESS(low) STANDIN
// Actor_238290, Object_238290, Slot_238290: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Actor_238290;
class Object_238290;
class Slot_238290;

Slot_238290* Helper_38fa30();  // external

struct ExtraList_238290
{
    bool Helper_164740(bool& flag);           // external
    std::int16_t Helper_1648f0();               // external
    void Helper_1602c0(bool a_arg1, bool a_arg2);  // external
};

struct ExtraListNode_238290
{
    ExtraList_238290* item;      // 00
    ExtraListNode_238290* next;  // 08
};

struct InventoryEntry_238290
{
    Object_238290* object;        // 00
    ExtraListNode_238290* lists;  // 08
};

struct EntryNode_238290
{
    InventoryEntry_238290* item;  // 00
    EntryNode_238290* next;       // 08
};

class Manager_238290;

extern Manager_238290* g_unk_31a42f8;

class Manager_238290
{
public:
    static Manager_238290* GetSingleton() { return g_unk_31a42f8; }

    void Helper_6dc310(Actor_238290* actor, Object_238290* object, ExtraList_238290* list,
                            std::int32_t count, Slot_238290* slot, bool a_arg6, bool a_arg7, bool a_arg8,
                            bool a_arg9);  // external
};

struct InventoryChanges_238290
{
    void Function238290(Actor_238290* actor);  // compared: 0x238290

    EntryNode_238290* entries;  // 00
};
