// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x148b7c0 VariableSaver::GetSaveSize
// CI hash: 0x148b7c0 ?GetSaveSize@VariableSaver@@QEBAHAEBVVariable@@@Z
// Adapted bodies: none
#include "VariableSaver_148b7c0.h"

#include <cstring>

// The number of bytes a value takes in the save.
std::int32_t VariableSaver::GetSaveSize(const Variable& a_value) const
{
    switch (a_value.type.Get()) {
    case ValueKind::kObject:
        return 8;
    case ValueKind::kString:
        {
            BSFixedString text;
            a_value.GetText(text);
            const std::size_t length = std::strlen(text.data) + 2;
            return static_cast<std::int32_t>(length);
        }
    case ValueKind::kInt:
    case ValueKind::kFloat:
        return 4;
    case ValueKind::kBool:
        return 1;
    default:
        return 0;
    }
}
