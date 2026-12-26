// Source exposure: mixed (CrashLogger PDB names; names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd14290 GASObject_d14290::SetMemberFlags
// CI hash: 0xd14290 ?SetMemberFlags@GASObject_d14290@@QEAA_NPEAXPEBXE@Z
// CrashLogger names 0xd14290 SetMemberFlags; kept scoped as GASObject_d14290::SetMemberFlags to avoid colliding with other units.
#include "GASObject_d14290.h"

// Reads member name via GetMemberRaw, sets its flags byte to newFlags, and stores it back.
bool GASObject_d14290::SetMemberFlags(void* env, const void* name, std::uint8_t newFlags)
{
    GASValue_d14290 val;
    bool ok;
    if (GetMemberRaw(env, name, &val)) {
        val.flags = newFlags;
        InsertMember_d14290(&table18, name, &val);
        ok = true;
    } else {
        ok = false;
    }
    ReleaseValue_d14290(&val);
    return ok;
}
