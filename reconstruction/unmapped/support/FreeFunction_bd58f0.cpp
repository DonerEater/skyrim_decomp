// Source exposure: mixed (CommonLibSSE-NG declarations and type names in the image, through the included header; the pinned image listing; the public New Vegas sibling decompilation through the included header; 2013 map symbol names and sibling game-code names through bscore/BSTSetBase_641700.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbd58f0 Functionbd58f0
// CI hash: 0xbd58f0 ?Functionbd58f0@@YAXAEAVGraphReaderbd58f0@@AEAV?$NameMapbd58f0@H@@I@Z
// 0xbd59d0 Functionbd59d0
// CI hash: 0xbd59d0 ?Functionbd59d0@@YAXAEAVGraphReaderbd58f0@@AEAV?$NameMapbd58f0@_N@@I@Z
// Adapted bodies: none
#include "FreeFunction_bd58f0.h"

// Reads a_count pairs of a name and a whole number into the map.
void Functionbd58f0(GraphReaderbd58f0& a_reader, NameMapbd58f0<std::int32_t>& a_map, std::uint32_t a_count)
{
    BSFixedStringCI name;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        std::int32_t value;
        a_reader.ReadString(name);
        a_reader.ReadInt(value);
        // NOTE: original quirk: the name is looked up first, but the result is not used. The target still hashes the
        // name for this lookup.
        a_map.table.Find(name);
        SetFunctorbd58f0 functor;
        Function540c20(a_map.table, name, value, functor);
    }
}

// Reads a_count pairs of a name and a yes-or-no value into the map.
void Functionbd59d0(GraphReaderbd58f0& a_reader, NameMapbd58f0<bool>& a_map, std::uint32_t a_count)
{
    BSFixedStringCI name;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        bool value;
        a_reader.ReadString(name);
        a_reader.ReadBool(value);
        // NOTE: original quirk: the name is looked up first, but the result is not used. The target still hashes the
        // name for this lookup.
        a_map.table.Find(name);
        SetFunctorbd58f0 functor;
        Functionbd66c0(a_map.table, name, value, functor);
    }
}
