// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb95c0 ScriptOwner_db95c0::Functiondb95c0
#include "ScriptOwner_db95c0.h"

#include <cstdint>

// Registers g_funcTable_1a34660 on target, allocates and binds a member object, and releases the temporary ref.
bool ScriptOwner_db95c0::Functiondb95c0(TargetObj_db95c0* target)
{
    if (target)
    {
        RegisterTable_d1d920(target, this, &g_funcTable_1a34660, true);

        void* mem = sharedEnv->heap->Alloc(0x98u, nullptr);
        RefObject_db95c0* obj = mem ? InitObject_d6aba0(mem, this) : nullptr;

        SharedEnv_db95c0* env = sharedEnv;
        ValueSlot_db95c0 val;
        std::uint8_t flags = 1u;
        target->SetMember(this, &env->memberKey, InitValue_d0bb00(&val, obj), &flags);
        DestroyValue_d0be30(&val);

        if (obj && (obj->refCount & 0x3FFFFFFu) != 0u)
        {
            --obj->refCount;
            ReleaseObject_cf6c80(obj);
        }
        return true;
    }
    return false;
}
