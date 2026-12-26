// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbHkxDB, DBData, hkLoader: STANDIN EXE_RTTI; class names and bases from the type information, only the members the constructor sets
// BShkbHkxDB::DBData::DBData: GUESS(low); the function that stores the table of the class
// unk10, unk20: GUESS(low); the merged deleting destructor of the class, 0xbc6cd0, gives the size 0x28
// hkReferencedObject, EmptyArray: from bshavok/hkbAnimationBindingWithTriggers_af9940.h, labelled there
#pragma once

#include <cstddef>

#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

// Has no constructor of its own, so the compiler makes one.
class hkLoader : public hkReferencedObject
{
public:
    ~hkLoader() override;

    EmptyArray<void*> unk10;  // 10, presumably what was loaded so far
};
static_assert(offsetof(hkLoader, unk10) == 0x10, "hkLoader::unk10 offset");
static_assert(sizeof(hkLoader) == 0x20, "hkLoader size");

namespace BShkbHkxDB
{
    class DBData : public hkLoader
    {
    public:
        DBData();  // compared: 0xbc4510
        ~DBData() override;

        void* unk20;  // 20
    };
    static_assert(offsetof(DBData, unk20) == 0x20, "DBData::unk20 offset");
    static_assert(sizeof(DBData) == 0x28, "DBData size");
}
