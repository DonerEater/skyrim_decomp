// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac2810 HkpObj_ac2810::Walk
// Adapted bodies: none
#include "HkpObj_ac2810.h"

// Dispatches a matching type to its handler or recurses over its described members.
void HkpObj_ac2810::Walk(const HkType_ac2810* a_type, void* a_ctx, std::uintptr_t a_addr, void* a_extra)
{
    const std::uint32_t kind = a_type->kind;
    if (kind != 3 && kind != 0x10 && kind != 0x12) {
        return;
    }

    HkHandler_ac2810* const handler = FindHandler(&a_type->key8);
    if (handler) {
        const HkTypeInfo_ac2810* const info = GetInfo(a_type);
        handler->Visit(info, this, a_ctx, a_addr, a_extra);
        return;
    }

    HkDesc_ac2810 desc;
    if (Describe(a_type, &desc) != 0 || desc.flag0D == 0) {
        return;
    }

    const HkTypeInfo_ac2810* const info = GetInfo(a_type);
    if (!info) {
        return;
    }

    for (std::int32_t i = 0; i < info->memberCount; ++i) {
        const HkMember_ac2810& member = info->members[i];
        Walk(member.type, a_ctx, a_addr + member.fieldPos, a_extra);
    }
}
