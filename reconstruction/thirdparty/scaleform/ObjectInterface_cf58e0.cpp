// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcf58e0 ObjectInterface_cf58e0::GetValue
// Adapted bodies: none.
#include "ObjectInterface_cf58e0.h"

namespace {
const std::uint32_t kBaseType = 6;
const std::uint32_t kKindMatchType = 7;
const std::uint32_t kCharacterType = 8;
const std::int32_t kMatchedKind = 7;
}

// Picks one of three value types from the payload, releases what out held and stores a new reference.
bool ObjectInterface_cf58e0::GetValue(Value_cf58e0* out) const
{
    if (!manager || !payload || !out) {
        return false;
    }
    std::uint32_t type = kBaseType;
    if (isCharacter) {
        type = kCharacterType;
        payload->Resolve_d37030(manager->root);
    } else if (payload->GetScriptObject_d14790()->kind.GetKind() == kMatchedKind) {
        type = kKindMatchType;
    }
    if (out->HoldsReference()) {
        out->DropReference_cf6e60();
    }
    out->type = type | Value_cf58e0::kHoldsReferenceBit;
    out->data = payload;
    out->manager = manager;
    manager->AddRef_cf6830(out, payload);
    return true;
}
