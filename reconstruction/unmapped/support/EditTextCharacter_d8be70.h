// Source exposure: mixed (this project's unit for 0xd8f7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Event_d8be70, EditTextCharacter_d8be70: GUESS(low) STANDIN
// kIsInListShift, AddToList_d310b0, a_event, RemoveFromList_d36b00, IsInList, WantsList, root, kit, UpdateList, isInList: GUESS(low)
// GFxEditTextCharacter, GFxMovieRoot, Scaleform, GFx, Text, EditorKit, FlagsAllow, HasUnk4000, unk138, unk18, OwningRoot, characterFlags, kUnk00000001, document, editorKit, IsUnk0001Clear, HasUnk0020, Functiond4b5c0: from the included headers, labelled there
#pragma once

#include "thirdparty/scaleform/GFxEditTextCharacter_d8f7e0.h"

#include <cstdint>

class Event_d8be70;

// The text field of GFxEditTextCharacter_d8f7e0 with the functions that keep it in the list.
class EditTextCharacter_d8be70 : public GFxEditTextCharacter
{
public:
    static constexpr std::uint32_t kIsInListShift = 19;

    // guess: the place among the characters that take part in the frame.
    void AddToList_d310b0(Event_d8be70* a_event);       // callee at 0xd310b0
    void RemoveFromList_d36b00(Event_d8be70* a_event);  // callee at 0xd36b00

    bool IsInList() const { return ((characterFlags >> kIsInListShift) & 1) != 0; }

    // Tells whether the field wants to be in the list.
    bool WantsList()
    {
        if (!FlagsAllow()) {
            return false;
        }
        if (HasUnk4000() || unk138->unk18 != 0) {
            return true;
        }
        GFxMovieRoot* const root = OwningRoot();
        if (characterFlags & kUnk00000001) {
            Scaleform::GFx::Text::EditorKit* const kit = document->editorKit;
            if (kit) {
                return (kit->IsUnk0001Clear() && root->Functiond4b5c0(this)) || kit->HasUnk0020();
            }
        }
        return false;
    }

    void UpdateList(Event_d8be70* a_event);  // compared: 0xd8be70
};
