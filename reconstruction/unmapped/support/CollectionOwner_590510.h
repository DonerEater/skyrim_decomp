// Source exposure: mixed (this project's unit for 0x5971f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Target_590510, CollectionOwner_590510: GUESS(low) STANDIN
// ShowCollection_58bd60, a_target, a_info, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Prepare, Show, unk08, path, NotifyListeners, a_kind, a_item, a_result, items, info, kCollectionEvent: GUESS(low)
// CollectionInfo, String125ac80, Function15bb460, PathText, Get, Load: from the included headers, labelled there
#pragma once

#include "skyrim/interface/MarketplaceFile_589440.h"
#include "Content125ac80.h"
#include "FreeFunction_15bb460.h"

#include <cstdint>

// What the collection is read for.
struct Target_590510;

void ShowCollection_58bd60(Target_590510* a_target, CollectionInfo& a_info);  // callee at 0x58bd60

// guess: keeps the path of the file that describes a collection of the marketplace. A partial view.
class CollectionOwner_590510
{
public:
    virtual void Unk_00();   // 00
    virtual void Unk_01();   // 01
    virtual void Unk_02();   // 02
    virtual void Unk_03();   // 03
    virtual void Unk_04();   // 04
    virtual void Unk_05();   // 05
    virtual void Unk_06();   // 06
    virtual void Prepare();  // 07

    void Show(Target_590510* a_target);  // compared: 0x590510

    std::uint64_t  unk08[3];  // 08
    String125ac80 path;       // 20
};
