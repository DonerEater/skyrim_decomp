// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image and community declarations.
// Source exposure: mixed (names and declarations from community headers; CrashLogger PDB names; the listing of the pinned image).
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// BGSPackageDataBool, IPackageData, flags08: from BGSPackageDataBool.h, labelled there
// BGSPackageDataBool::Assign: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in that header
// Projectile::GetFaceGenAnimationData: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's name for Assign, not used here
// 0x44d7e0 BGSPackageDataBool::Assign
// CI hash: 0x44d7e0 ?Assign@BGSPackageDataBool@@UEAAXPEAVIPackageData@@@Z
#include "BGSPackageDataBool_44d7e0.h"

// Copies bit 1 of flags08 from a_other when it is a BGSPackageDataBool.
void BGSPackageDataBool::Assign(IPackageData* a_other)
{
    auto* otherBool = dynamic_cast<BGSPackageDataBool*>(a_other);
    if (otherBool) {
        const bool value = ((otherBool->flags08 >> 1) & 1) != 0;
        flags08 = value ? (flags08 | 2) : (flags08 & ~static_cast<std::uint64_t>(2));
    }
}
