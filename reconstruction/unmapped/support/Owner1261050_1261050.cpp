// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/Owner125d6f0_125d6f0 (0x125d6f0, CC0-1.0); the owner and the offset of its array differ.
// SPDX-License-Identifier: CC0-1.0
// 0x1261050 Owner1261050::AddNameIfMissing
// CI hash: 0x1261050 ?AddNameIfMissing@Owner1261050@@QEAAXPEBD@Z
// Adapted bodies: Owner125d6f0::AddNameIfMissing (unmapped/support/Owner125d6f0_125d6f0.cpp, CC0-1.0).
#include "Owner1261050_1261050.h"

#include <cstring>

// Does nothing for a null or empty name; otherwise passes the name to Callee1447d0 unless an entry already has it (compared ignoring case).
void Owner1261050::AddNameIfMissing(const char* a_name)
{
    if (a_name && *a_name) {
        for (NameEntry125d6f0* it = names48.begin(); it != names48.end(); ++it) {
            const char* name = it->text;
            if (!name) {
                name = "";
            }
            if (_stricmp(name, a_name) == 0) {
                return;
            }
        }
        names48.Callee1447d0(a_name);
    }
}
