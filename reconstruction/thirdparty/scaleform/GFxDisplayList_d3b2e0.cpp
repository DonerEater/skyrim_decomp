// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd3b2e0 GFxDisplayList::RemoveCharacter
// 0xd3bdc0 GFxDisplayList::VisitMembers
// CI hash: 0xd3b2e0 ?RemoveCharacter@GFxDisplayList@@QEAA_NPEAVGFxCharacter@@@Z
// CI hash: 0xd3bdc0 ?VisitMembers@GFxDisplayList@@QEBAXPEAVGASMemberVisitor@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxDisplayList_d3b2e0.h"

// Takes a character out of the list. Returns false when it is not there.
bool GFxDisplayList::RemoveCharacter(GFxCharacter* a_character)
{
    std::uint64_t count = entries.size;
    std::int32_t  depth = a_character->depth;
    std::uint64_t index = FindIndex(depth);
    GFxCharacter* character = nullptr;
    if (index < count) {
        // Several characters may share a depth, so all of them are looked at.
        GFxCharacter** place = &entries.data[index];
        character = *place;
        while (character && character != a_character && depth == character->depth && index + 1 < count) {
            ++index;
            ++place;
            character = *place;
        }
    }
    // NOTE: a quirk of the original. The index is tested again, although no character is found when it is too large.
    if (index < count && character == a_character) {
        RemoveAt(index);
        unk18 = nullptr;
        return true;
    }
    return false;
}

// Tells the visitor every character that has a name.
void GFxDisplayList::VisitMembers(GASMemberVisitor* a_visitor) const
{
    for (std::uint64_t i = 0, count = entries.size; i < count; ++i) {
        GFxCharacter* character = entries.data[i];
        if (character->IsScriptable()) {
            GFxASCharacter*  scriptable = static_cast<GFxASCharacter*>(character);
            const GASString& name = scriptable->GetName();
            if (name.node->size != 0) {
                a_visitor->Visit(name, GASValue(scriptable), 0);
            }
        }
    }
}
