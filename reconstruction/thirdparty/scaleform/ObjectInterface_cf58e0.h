// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ObjectInterface_cf58e0, Manager_cf58e0, Value_cf58e0, Payload_cf58e0, ScriptObject_cf58e0, ObjectKind_cf58e0: GUESS(low) STANDIN
// GetValue, Resolve_d37030, GetScriptObject_d14790, AddRef_cf6830, DropReference_cf6e60, HoldsReference, GetKind, Slot00, Slot01: GUESS(low)
// manager, payload, isCharacter, root, type, data, kind, unk00: GUESS(low)
// kBaseType, kKindMatchType, kCharacterType, kHoldsReferenceBit, kMatchedKind: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The polymorphic part of a script object that reports its kind.
class ObjectKind_cf58e0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual std::int32_t GetKind();
};

struct ScriptObject_cf58e0
{
    std::uint8_t unk00[0x20];
    ObjectKind_cf58e0 kind;
};

struct Payload_cf58e0
{
    // guess: resolves the character the payload names against the movie root.
    void* Resolve_d37030(void* root);
    ScriptObject_cf58e0* GetScriptObject_d14790();
};

struct Value_cf58e0;

struct Manager_cf58e0
{
    // Takes one more reference on the payload for the value.
    void AddRef_cf6830(Value_cf58e0* value, Payload_cf58e0* data);

    void* root;
};

// A script value: the interface that manages it, its type word and its payload.
struct Value_cf58e0
{
    static const std::uint32_t kHoldsReferenceBit = 0x40;

    bool HoldsReference() const { return (type & kHoldsReferenceBit) != 0; }
    // Gives back the reference a managed value holds.
    void DropReference_cf6e60();

    Manager_cf58e0* manager;
    std::uint32_t type;
    Payload_cf58e0* data;
};
static_assert(offsetof(Value_cf58e0, data) == 0x10, "data offset");

class ObjectInterface_cf58e0
{
public:
    // Fills out with a managed value for the payload; false when there is no payload or no output.
    bool GetValue(Value_cf58e0* out) const;  // compared: 0xcf58e0

    std::uint8_t unk00[0x10];
    Manager_cf58e0* manager;
    Payload_cf58e0* payload;
    bool isCharacter;
};
static_assert(offsetof(ObjectInterface_cf58e0, isCharacter) == 0x20, "isCharacter offset");
