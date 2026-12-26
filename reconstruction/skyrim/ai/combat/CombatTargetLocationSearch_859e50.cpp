// Source exposure: mixed (CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x859e50 CombatTargetLocationSearch::Function859e50
// Adapted bodies: none
#include "CombatTargetLocationSearch_859e50.h"

// Copies the position of the record at the current index to the output.
void CombatTargetLocationSearch::Function859e50(NiPoint3& a_position) const
{
    const NiPoint3& position = array2[index].position;
    a_position.x = position.x;
    a_position.y = position.y;
    a_position.z = position.z;
}
