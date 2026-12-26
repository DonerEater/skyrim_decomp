// Source exposure: mixed (sibling decompilation code; community headers through CoordData_428530.h; CrashLogger PDB names and layouts through BaseData_4279d0.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x428530 BSFaceGenDB::FG::DBTraits::Create
// CI hash: 0x428530 ?Create@DBTraits@FG@BSFaceGenDB@@SAXAEAV?$BSTSmartPointer@VStream@BSResource@@@@PEBDAEBUCArgs@123@AEAV?$BSTSmartPointer@VCoordData@FG@BSFaceGenDB@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14066bfa0.cpp:61 DBTraits::Create (CC0-1.0)
// Adapted bodies: BSFaceGenDB::FG::DBTraits::Create
// kFaceContext, kMagicLength, context, magic: GUESS(low)
#include "CoordData_428530.h"

namespace BSFaceGenDB
{
namespace FG
{
// Has the file read as a face shape, which starts with its own eight characters.
void DBTraits::Create(BSTSmartPointer<BSResource::Stream>& a_stream, const char* a_name, const CArgs& a_args, BSTSmartPointer<CoordData>& a_data)
{
    // NOTE: a_args is not read here.
    // the allocation context for faces
    constexpr std::uint32_t kFaceContext = 0x53;
    constexpr std::size_t   kMagicLength = 8;

    AutoMemContext context(kFaceContext);
    std::string    magic(g_coordMagic18bea10, kMagicLength);
    a_data = CreateData4292a0(a_stream, a_name, magic);
}
}
}
