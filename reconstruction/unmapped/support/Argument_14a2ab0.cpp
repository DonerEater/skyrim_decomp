// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSScript::ByteCode::Argument::operator==.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14a2ab0 BSScript::ByteCode::Argument::operator==
// CI hash: 0x14a2ab0 ??8Argument@ByteCode@BSScript@@QEBA_NAEBV012@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_9_f2.cpp:7
// Adapted bodies: BSScript::ByteCode::Argument::operator==, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Argument_14a2ab0.h"

#include <cstdint>

// Two operands are equal when they have the same kind and the same value.
bool BSScript::ByteCode::Argument::operator==(const Argument& a_rhs) const
{
    bool result = false;
    if (type == a_rhs.type) {
        switch (type) {
        case Identifier:
        case String:
            result = value.pooled.value == a_rhs.value.pooled.value;
            break;
        case Boolean:
            result = (value.integer != 0) == (a_rhs.value.integer != 0);
            break;
        case Integer:
        case Local:
        case Member:
            result = value.integer == a_rhs.value.integer;
            break;
        case None:
            result = true;
            break;
        case Float:
            result = value.number == a_rhs.value.number;
            break;
        }
    }
    return result;
}
