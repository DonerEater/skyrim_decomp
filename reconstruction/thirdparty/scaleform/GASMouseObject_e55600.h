// Source exposure: mixed (community headers through the included headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GASAsBroadcaster: CRASHLOGGER_PDB(59818@2026.10.24)
// Initialize, AddListener, FindPrototype, GASMouseObject, kPrototypeType: GUESS(low)
#pragma once

#include "GASValue.h"

// What scripts use to send a message to every listener.
namespace GASAsBroadcaster
{
bool Initialize(GASStringContext* a_context, GASObjectInterface* a_object);                             // callee at 0xdb95c0
bool AddListener(GASEnvironment* a_env, GASObjectInterface* a_object, GASObjectInterface* a_listener);  // callee at 0xdb8df0
}

// Finds a built-in prototype object by its type number.
GASObject* FindPrototype(GASGlobalContext* a_context, std::int32_t a_type);  // callee at 0xd27de0

// The script object for the mouse, which hears its own messages from the start.
class GASMouseObject : public GASObject
{
public:
    static constexpr std::int32_t kPrototypeType = 0x21;

    explicit GASMouseObject(GASEnvironment* a_env);  // compared: 0xe55600

    GPtr<GRefCountImpl> unk68;  // 68
    std::uint32_t       unk70;  // 70
    GStringLH           unk78;  // 78
};
static_assert(sizeof(GASMouseObject) == 0x80, "GASMouseObject size");
