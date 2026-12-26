// Source exposure: mixed (the pinned image listing; names from the included thirdparty/scaleform/GASObject.h, labelled there).
// Code origin: adapted from the merged 0xdc26c0 (unmapped/support/PlainPrototypedc26c0), with the bases of the merged 0xda2650 (unmapped/support/MatrixPrototypeda2650); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PlainPrototypedb7870::PlainPrototypedb7870 and PlainObjectdb7870::PlainObjectdb7870 from the merged unmapped/support/PlainPrototypedc26c0 (CC0-1.0), without its step that adds functions.
// PlainObjectdb7870, PlainPrototypedb7870, a_context, a_prototype, a_constructor: GUESS(low) STANDIN; the constructor adds no functions, so which class this is has not been identified
// ScriptObjectda2650, ScriptPrototypeda2650, FunctionReferenceda2650: from MatrixPrototypeda2650.h, labelled there
#pragma once

#include "MatrixPrototypeda2650.h"

// A script object of an unidentified class; it adds no members to the common script object.
class PlainObjectdb7870 : public ScriptObjectda2650
{
public:
    // Builds the common script object and sets its prototype.
    PlainObjectdb7870(GASStringContext* a_context, GASObject* a_prototype) :
        ScriptObjectda2650(a_context)
    {
        SetPrototype(a_context, a_prototype);
    }
    ~PlainObjectdb7870() override;
};

// The prototype object of that class.
class PlainPrototypedb7870 : public ScriptPrototypeda2650<PlainObjectdb7870>
{
public:
    PlainPrototypedb7870(GASStringContext* a_context, GASObject* a_prototype,
        const FunctionReferenceda2650& a_constructor);  // compared: 0xdb7870
    ~PlainPrototypedb7870() override;
};
static_assert(sizeof(PlainPrototypedb7870) == 0xA8, "PlainPrototypedb7870 size");
