// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included headers).
// Code origin: UnpackArgument and UnpackObjectReference follow the merged UnpackArgument and UnpackObject of bsscript/IVirtualMachine.h; the shared fallback objects are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through MagicItem_146428.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: UnpackObjectReference and UnpackArgument, from UnpackObject and UnpackArgument in reconstruction/bsscript/IVirtualMachine.h, where UnpackObject follows UnpackHandle in CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// SpellItem: EXE_RTTI; the argument type, from the RTTI of the dispatcher class at 0xa10ee0, which calls this function
// FormType::Spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeIDOf, UnpackArgument: GUESS(low); named as in the included headers
// UnpackObjectReference, a_value, a_frame, a_index, a_page, a_vm, fallback, result, object, handle: GUESS(low)
#pragma once

#include "../skyrim_shared/magic/MagicItem_146428.h"
#include "IVirtualMachine.h"

namespace BSScript
{
    template <>
    struct VMTypeIDOf<SpellItem>
    {
        static constexpr VMTypeID value = 0x16;  // FormType::Spell
    };

    // Like UnpackObject, for a callback that takes a reference: a script value that does not stand for a live object of
    // the type asked for reads as one shared default object, made on first use.
    template <class T>
    inline T& UnpackObjectReference(Variable& a_value)
    {
        static T fallback;
        T* result = &fallback;
        if (a_value.type.IsObject()) {
            Object* object = a_value.GetObject().get();
            if (object && g_objectHandlePolicy->HandleIsType(VMTypeIDOf<T>::value, object->GetHandle())) {
                object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<T*>(g_objectHandlePolicy->GetObjectForHandle(VMTypeIDOf<T>::value, handle));
                    }
                }
            }
        }
        return *result;
    }

    // Defined in the matching .cpp.
    template <>
    SpellItem& UnpackArgument<SpellItem&>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
                                          IVirtualMachine& a_vm);
}
