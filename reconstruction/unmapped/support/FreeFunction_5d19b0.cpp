// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5d19b0 Function5d19b0
// Adapted bodies: none
#include "FreeFunction_5d19b0.h"

// Checks for a matching active effect on the target and sums values for matching base effects.
float Function5d19b0(MagicTarget_5d19b0* a_target, void* a_key)
{
	float total = 0.0f;
	if (a_key) {
		void* const resolved = ResolveMagicItem_5d19b0(a_key);
		if (resolved) {
			bool found;
			{
				FindEffectVisitor_5d19b0 visitor(a_key);
				a_target->VisitEffects(visitor);
				found = visitor.found10;
			}

			if (found) {
				for (ActiveEffectNode_5d19b0* node = a_target->GetActiveEffectList();
					 node && (node->next08 || node->item00);
					 node = node->next08) {
					ActiveEffect_5d19b0* const effect = node->item00;
					if (effect && effect->baseEffect48 == resolved) {
						total += effect->GetValue();
					}
				}
			}

			return total;
		}
	}

	return 0.0f;
}
