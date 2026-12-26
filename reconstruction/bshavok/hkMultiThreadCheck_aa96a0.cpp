// Source exposure: mixed (pinned image listing; CrashLogger PDB names; sibling declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa96a0 hkMultiThreadCheck::enableChecks
// CI hash: 0xaa96a0 ?enableChecks@hkMultiThreadCheck@@QEAAIXZ
// Adapted bodies: none
#include "hkMultiThreadCheck_aa96a0.h"

// Returns 0x8000 and changes nothing when bit 0x8000 of markCount is clear and the global
// pointer is set. Otherwise sets threadId to 0xFFFFFFF1, clears markCount and returns 0.
std::uint32_t hkMultiThreadCheck::enableChecks()
{
    std::uint32_t result = 0x8000;
    if ((markCount & result) == 0 && g_pointerAt_325A8F8 != nullptr) {
        return result;
    }
    threadId = 0xFFFFFFF1;
    markCount = 0;
    return 0;
}
