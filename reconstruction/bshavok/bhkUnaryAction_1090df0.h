// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: adapted; the two steps follow the merged unmapped/support/bhkAction_10931e0.cpp and unmapped/support/bhkMouseSpringAction_1090bf0.cpp, base classes and names the merged bshavok/bhkRigidBody.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkUnaryAction::MoveToWorld from bhkAction::Func41_140DEB570 of unmapped/support/bhkAction_10931e0.cpp; bhkUnaryAction::MoveBodyToWorld with AddLateBody from bhkMouseSpringAction::UpdateAction of unmapped/support/bhkMouseSpringAction_1090bf0.cpp; both merged, CC0-1.0.
// bhkUnaryAction, bhkWorldObject, hkOstream, hkpUnaryAction: STANDIN EXE_RTTI
// MoveToWorld, GetWorld1, GetWorld2, bhkWorldObject::Unk_32, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first three are slots of bhkSerializable
// bhkWorld::unk0020: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); longer here, up to the counter
// bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorld::LockForRead, bhkWorld::UnlockForRead, bhkWorld::LockForWrite, bhkWorld::UnlockForWrite: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkRigidBody.h
// bhkWorld::AttachAction: GUESS(low); the name the merged unmapped/support/bhkAction_10931e0.h gives this address
// bhkWorld::Function104b6d0: GUESS(low); the merged unmapped/support/FreeFunction_104b6d0.h has it as a free function over its own view of the world
// bhkWorld::refCount: GUESS(low); the name the merged unmapped/support/bhkWorld_104df60.h gives this member
// bhkWorld::AreChangesHeldBack, bhkWorldObject::unk20, bhkWorldObject::unk22, bhkWorldObject::unk24, bhkWorldObject::IsInWorld, bhkWorldObject::IsKeptOut, kKeptOutFlags: GUESS(low)
// hkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first slot of its own is declared
// hkError::Message, g_hkError, a_message, a_id, a_description, a_file, a_line: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// hkOstream::hkOstream, hkOstream::writer, a_memory, a_size, a_flag, a_text: GUESS(low)
// hkOstream::~hkOstream, hkStreamWriter: SYMBOLS(tesv-2013-map)
// hkOstream::operator<<: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpUnaryAction::unk10, hkpUnaryAction::GetEntity, bhkUnaryAction::GetEntity, bhkUnaryAction::MoveBodyToWorld, GetWrapper, AddLateBody, a_object, a_body, a_action, object, action, text, stream: GUESS(low)
// kMessageWarning, kLateBodyWarning, g_warning1a85dd0, g_sourceFile1a85d70: GUESS(low)
// bhkSerializable, bhkAction, ahkpWorld: from bshavok/bhkAngularDashpotAction_10bc980.h; hkpWorldObject: from bshavok/hkpWorldObject_b5dc00.h; hkBool: from bshavok/hkBool.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkAngularDashpotAction_10bc980.h"
#include "hkBool.h"
#include "hkpWorldObject_b5dc00.h"

class hkStreamWriter;

// Havok's error reporter. Declared again because the merged bhkRigidBody.h, which has it, also defines a bhkWorld without a base or members.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // 0x325a898

// Writes text into the memory it is given. Declared again because the merged hkgpConvexHull_10f36d0.h, which has it, declares no constructor.
class hkOstream : public hkReferencedObject
{
public:
    hkOstream(void* a_memory, std::int32_t a_size, hkBool a_flag);  // callee at 0xaaed20
    ~hkOstream() override;                                          // callee at 0xaaeed0

    hkOstream& operator<<(const char* a_text);  // callee at 0xaaf000

    hkStreamWriter* writer;  // 10
};
static_assert(sizeof(hkOstream) == 0x18, "hkOstream size");

// Havok's world, a partial view: only that it is a counted Havok object matters here. Declared again because the merged headers that
// have it, such as bhkWorld.h, also define another view of the game's world.
class hkpWorld : public hkReferencedObject
{
};

// The game's physics world. Declared again because no merged declaration has both its base class and the counter at 0xC6E0.
class bhkWorld : public bhkSerializable
{
public:
    void            AttachAction(void* a_action);  // callee at 0x104a040, presumably adds the action to the Havok world
    hkpWorldObject* Function104b6d0();             // callee at 0x104b6d0, returns the body the Havok world keeps at 0x38, by the reflection data its fixed one

    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00

    // guess: while the counter is up, bodies are not put into the world from here.
    bool AreChangesHeldBack() const { return refCount > 0; }

    std::uint8_t  unk0020[0xC6C0];  // 0020
    std::uint32_t refCount;         // C6E0
};
static_assert(offsetof(bhkWorld, refCount) == 0xC6E0, "bhkWorld::refCount offset");

// guess: with one of these flags a body is allowed to stay out of the world.
constexpr std::uint16_t kKeptOutFlags = 0x30;

// The wrapper of a body or phantom. Declared again because the merged bhkRigidBody.h, which has it, also defines a bhkWorld without a base or members.
class bhkWorldObject : public bhkSerializable
{
public:
    hkpWorld*    GetWorld1() override;                     // 27
    ahkpWorld*   GetWorld2() const override;               // 28
    bool         MoveToWorld(bhkWorld* a_world) override;  // 29
    virtual bool Unk_32(bhkWorld* a_world);                // 32

    // True when there is a Havok object and it stands in a world.
    bool IsInWorld() const
    {
        const hkpWorldObject* object = static_cast<const hkpWorldObject*>(referencedObject);
        return object && object->m_world;
    }

    // True when one of the two flags is set.
    bool IsKeptOut() const { return (unk20 & kKeptOutFlags) != 0; }

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(offsetof(bhkWorldObject, unk20) == 0x20, "bhkWorldObject::unk20 offset");
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

// The wrapper that a Havok object points back to, or null without an object.
inline bhkWorldObject* GetWrapper(const hkpWorldObject* a_object)
{
    // the merged class keeps the user data as a plain number
    return a_object ? reinterpret_cast<bhkWorldObject*>(a_object->m_userData) : nullptr;
}

// guess: the message kind of a warning
constexpr std::int32_t kMessageWarning = 1;
// The number under which a body that comes too late is reported.
constexpr std::int32_t kLateBodyWarning = 0x234F24FC;

// Reports a_text as a warning, then calls slot 0x32 of the body, presumably the direct way into the world.
inline void AddLateBody(bhkWorldObject* a_body, bhkWorld* a_world, const char* a_text, const char* a_file, std::int32_t a_line)
{
    {
        char      text[0x200];
        hkOstream stream(text, sizeof(text), true);
        stream << a_text;
        // NOTE: original uses g_hkError without a null check
        g_hkError->Message(kMessageWarning, kLateBodyWarning, text, a_file, a_line);
    }
    a_body->Unk_32(a_world);
}

extern const char g_warning1a85dd0[];     // 0x1a85dd0
extern const char g_sourceFile1a85d70[];  // 0x1a85d70

// A partial view of Havok's action on one body; the class hkpAction between the two is left out. Declared again because the merged
// headers that have it, such as bhkActionCinfo.h, do not have the body as a world object.
class hkpUnaryAction : public hkReferencedObject
{
public:
    // The body the action works on, through its base class.
    hkpWorldObject* GetEntity() const { return entity; }

    std::uint8_t    unk10[0x20];  // 10
    hkpWorldObject* entity;       // 30
};
static_assert(offsetof(hkpUnaryAction, entity) == 0x30, "hkpUnaryAction::entity offset");

// The wrapper of an action on one body. Declared again because no merged declaration overrides slot 0x29.
class bhkUnaryAction : public bhkAction
{
public:
    bool MoveToWorld(bhkWorld* a_world) override;  // 29, compared: 0x1090df0

    // The body the action works on, or null without an action.
    hkpWorldObject* GetEntity() const
    {
        const hkpUnaryAction* action = static_cast<const hkpUnaryAction*>(referencedObject);
        return action ? action->GetEntity() : nullptr;
    }

    // Puts the wrapper of the action's body into a_world when it is in no world yet; the separate copy is the merged 0x1090bf0.
    void MoveBodyToWorld(bhkWorld* a_world);
};
static_assert(sizeof(bhkUnaryAction) == 0x20, "bhkUnaryAction size");
