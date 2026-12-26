// Source exposure: mixed (the pinned image listing; names and community declarations from the included skyrim/interface/CreationsString.h and bscore/BSTArray.h, labelled there).
// Code origin: the functions are the compiler's own standard library templates; the instantiation and the element type are ours.
// SPDX-License-Identifier: CC0-1.0
// VectorElement11c980: STANDIN GUESS(low); one collection the Creations menu shows. The copy constructor is the callee at 0x11e180, the destructor the one at 0x15bfad0
// NumberedText, CollectionPart, name, unk18 and the other members: GUESS(low); typed by how those two functions copy and destroy them
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/BSTArray.h"
#include "../skyrim/interface/CreationsString.h"

// A number and a text, copied together.
struct NumberedText
{
    std::uint32_t   number;  // 00
    CreationsString text;    // 08
};

// One element of the collection's last array.
struct CollectionPart
{
    CreationsString name;   // 00
    std::uint64_t   unk10;  // 10
    CreationsString unk18;  // 18
};
static_assert(sizeof(CollectionPart) == 0x28, "the stride of the array");

struct VectorElement11c980
{
    VectorElement11c980();
    VectorElement11c980(const VectorElement11c980&);
    ~VectorElement11c980();

    std::string              unk00;     // 00
    std::string              unk20;     // 20
    std::string              unk40;     // 40
    CreationsString          unk60;     // 60
    NumberedText             unk70;     // 70
    std::uint8_t             unk88[5];  // 88
    std::uint64_t            unk90[4];  // 90
    BSTArray<std::uint64_t>  unkB0;     // B0
    std::vector<std::string> unkC8;     // C8
    BSTArray<CollectionPart> unkE0;     // E0
};
static_assert(sizeof(VectorElement11c980) == 0xF8, "VectorElement11c980 size");
