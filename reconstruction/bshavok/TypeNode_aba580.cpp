// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaba580 ParseType_aba580
// Adapted bodies: none
#include "TypeNode_aba580.h"

// Parses a base type and wraps it in any trailing pointer, reference, or fixed-size array nodes.
TypeNode_aba580* ParseType_aba580(TokenStream_aba580& a_stream, TypeCache_aba580& a_cache)
{
    TypeNode_aba580* node = ParseBase_aba580(a_stream, a_cache);
    if (!node) {
        return nullptr;
    }

    while (a_stream.cur < a_stream.limit) {
        switch (a_stream.cur->kind) {
        case 0: {
            TypeNode_aba580* wrapped = a_cache.NewNode(2);
            wrapped->child = node;
            node = wrapped;
            a_stream.cur += 1;
            break;
        }
        case 1: {
            TypeNode_aba580* wrapped = a_cache.NewNode(1);
            wrapped->child = node;
            node = wrapped;
            a_stream.cur += 1;
            break;
        }
        case 12: {
            if (a_stream.cur + 3 > a_stream.limit || a_stream.cur[1].kind != 14 || a_stream.cur[2].kind != 13) {
                return nullptr;
            }
            TypeNode_aba580* wrapped = a_cache.NewNode(19);
            wrapped->child = node;
            wrapped->arraySize = a_stream.cur[1].text.GetInt();
            node = wrapped;
            a_stream.cur += 3;
            break;
        }
        default:
            return node;
        }
    }

    return node;
}
