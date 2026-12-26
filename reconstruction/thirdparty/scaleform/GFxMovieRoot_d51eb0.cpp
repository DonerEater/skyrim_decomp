// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via bsscaleform/GMemoryHeap.h, thirdparty/scaleform/GRefCountNTSImpl.h, thirdparty/scaleform/GRefCountImpl.h, thirdparty/scaleform/GASObject.h and thirdparty/scaleform/GASObject_d116d0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd51eb0 GFxMovieRoot_d51eb0::SetKeyboardFocusTo
// 0xd53960 GFxMovieRoot_d51eb0::MoveFocus
// 0xd4b2e0 GFxMovieRoot_d51eb0::CallMethodFormatted
// Adapted bodies: none.
#include "GFxMovieRoot_d51eb0.h"

// Lets the focus handler redirect the request, moves the controller's keyboard focus and decides whether the
// focus rectangle is shown: not for text fields, and not when the focus passes through to no character.
void GFxMovieRoot_d51eb0::SetKeyboardFocusTo(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller)
{
    GFxMovieRoot_d51eb0FocusHandlerRef handler(
        static_cast<GFxMovieRoot_d51eb0FocusHandler*>(stateBag.GetStateAddRef(GFxMovieRoot_d51eb0StateBag::kFocusHandlerState)));
    if (handler.object) {
        GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> current;
        current = focusGroups[controllerGroups[a_controller]].lastFocused.Get();
        a_character = handler.object->ResolveFocus_dd4cc0(this, current.object, a_character, nullptr);
    }
    GFxMovieRoot_d51eb0FocusGroup& group = focusGroups[controllerGroups[a_controller]];
    if (a_character && a_character->GetObjectType() == GFxMovieRoot_d51eb0Character::kTextFieldType) {
        group.focusRectShown = false;
    } else {
        group.focusRectShown = true;
    }
    group.lastFocusKeyCode = 0;
    TransferKeyboardFocus(a_character, a_controller);
    if (group.focusRectShown) {
        GFxMovieRoot_d51eb0Character* character = a_character;
        while (character && character->IsFocusPassThrough()) {
            character = character->parent;
        }
        group.focusRectShown = character == nullptr;
    }
}

// Moves the controller's focus to the character: the old one is told it lost the focus, the new one that it
// got it, and the top level's environment hears about the change.
void GFxMovieRoot_d51eb0::MoveFocus(GFxMovieRoot_d51eb0Character* a_character, std::uint32_t a_controller, int a_method)
{
    GFxMovieRoot_d51eb0FocusGroup& group = focusGroups[controllerGroups[a_controller]];
    GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> previous;
    previous = group.lastFocused.Get();
    if (previous.object != a_character) {
        if (previous.object && previous.object->parent) {
            previous.object->OnFocus(0, a_character, a_controller, a_method);
        }
        if (a_character) {
            group.lastFocused = a_character->GetWeakProxy_cf31f0();
        } else {
            group.lastFocused = nullptr;
        }
        if (a_character) {
            a_character->OnFocus(1, previous.object, a_controller, a_method);
        }
        GFxMovieRoot_d51eb0Sprite* level0 = nullptr;
        for (std::uint32_t i = 0; i < levelCount; ++i) {
            if (levels[i].level == 0) {
                level0 = levels[i].movie;
                break;
            }
        }
        level0->GetEnvironment()->OnFocusChanged_dc40f0(previous.object, a_character, a_controller);
    }
}

// Calls the target's method on its object, or on its character when it names one, with arguments described by
// a format.
bool GFxMovieRoot_d51eb0::CallMethodFormatted(const char* a_name, GFxMovieRoot_d4b2e0Target* a_target,
    GFxMovieRoot_d4b2e0Value* a_result, const char* a_format, char* a_arguments)
{
    if (timeline) {
        GFxMovieRoot_d4b2e0ObjectRef object(a_target->object);
        GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d4b2e0Character> character;
        if (a_target->handle) {
            character = ResolveCharacter_d37030(a_target->handle, this);
        }
        GASObjectInterface* self;
        if (object.object) {
            self = object.object;
        } else {
            self = character.object;
        }
        GFxMovieRoot_d51eb0Environment* environment = timeline->GetEnvironment();
        GFxMovieRoot_d4b2e0Value method(a_target->method);
        return CallFormatted_d26aa0(method, a_result, self, environment, a_format, a_arguments, a_name);
    }
    return false;
}
