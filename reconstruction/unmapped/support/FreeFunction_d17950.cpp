// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations via thirdparty/scaleform/GASPrototypeBase.h).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd17950 Functiond17950
// Adapted bodies: none
#include "FreeFunction_d17950.h"

// Sets the object's prototype and, when the prototype exposes a constructor, registers it on the object.
void Functiond17950(GASObject* a_object, GASStringContext* a_context, GASObject* a_prototype)
{
    constexpr std::size_t kConstructorName = 0x4F;
    a_object->Set__proto__(a_context, a_prototype);
    FunctionRef constructor = ReadConstructor(a_prototype, a_context);
    if (constructor.function) {
        const MemberFlags flags(MemberFlags::kPrototypeSlot);
        GASValue value(constructor);
        a_object->SetMember0A(
            a_context,
            a_context->globalContext->builtins[kConstructorName],
            value,
            flags);
    }
}
