// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetMassChanger, SetCenterOfMassChanger, BodyVectorsAtomb86be0, ContactOwnerb86be0, ConstraintOwnerb86be0, ConstraintInstanceb86be0, Bodyb86be0, GetConstraint, CheckAccess, FindModifier, AddModifier, first, second, unk00, unk20: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low) STANDIN; slots that the code does not use
// g_timerSetMassChanger, a_contact, a_body, a_otherBody, a_owner, a_bodyVector, a_otherVector, a_type, a_atom, constraint, atom, memory: GUESS(low) STANDIN
// entities: CRASHLOGGER_PDB(59818@2026.10.24); a member of hkpConstraintInstance
// ModifierAtomb70950, hkpConstraintAtom, hkVector4f, hkTimerCommandAdd, hkReferencedObjectInlineView: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_b70950.h"
#include "hkMatrix3f_aab170.h"

struct Bodyb86be0;

// A modifier with one vector for each body of the constraint.
struct BodyVectorsAtomb86be0 : public ModifierAtomb70950
{
    explicit BodyVectorsAtomb86be0(AtomType a_type)
    {
        type = static_cast<std::uint16_t>(a_type);
        modifierAtomSize = sizeof(BodyVectorsAtomb86be0);
    }

    std::uint64_t unk20[2];  // 20
    hkVector4f    first;     // 30
    hkVector4f    second;    // 40
};
static_assert(sizeof(BodyVectorsAtomb86be0) == 0x50, "BodyVectorsAtomb86be0 size");

class ConstraintOwnerb86be0
{
public:
    virtual void Slot00();       // 00
    virtual void Slot01();       // 01
    virtual void Slot02();       // 02
    virtual void Slot03();       // 03
    virtual void Slot04();       // 04
    virtual void Slot05();       // 05
    virtual void CheckAccess();  // 06
};

// A partial view of a constraint between two bodies.
class ConstraintInstanceb86be0
{
public:
    ModifierAtomb70950* FindModifier(hkpConstraintAtom::AtomType a_type);           // callee at 0xb83270, declared only
    void AddModifier(ConstraintOwnerb86be0& a_owner, ModifierAtomb70950* a_atom);  // callee at 0xb82f10, declared only

    std::uint64_t     unk00[5];     // 00
    const Bodyb86be0* entities[2];  // 28
};
static_assert(offsetof(ConstraintInstanceb86be0, entities) == 0x28, "entities offset");

// The object that knows the constraint of a contact.
class ContactOwnerb86be0
{
public:
    virtual void Slot00();                             // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void Slot0A();                             // 0A
    virtual void Slot0B();                             // 0B
    virtual void Slot0C();                             // 0C
    virtual void Slot0D();                             // 0D
    virtual void Slot0E();                             // 0E
    virtual void Slot0F();                             // 0F
    virtual ConstraintInstanceb86be0* GetConstraint();  // 10
};

extern const char g_timerSetMassChanger[];  // data at 0x19f6480

void SetMassChanger(ContactOwnerb86be0& a_contact, const Bodyb86be0* a_body, const Bodyb86be0* a_otherBody, ConstraintOwnerb86be0& a_owner, const hkVector4f& a_bodyVector, const hkVector4f& a_otherVector);
void SetCenterOfMassChanger(ContactOwnerb86be0& a_contact, const Bodyb86be0* a_body, const Bodyb86be0* a_otherBody, ConstraintOwnerb86be0& a_owner, const hkVector4f& a_bodyVector, const hkVector4f& a_otherVector);
