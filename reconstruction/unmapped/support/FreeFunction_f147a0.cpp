// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf147a0 Record_f147a0::Record_f147a0
// Adapted bodies: none
#include "FreeFunction_f147a0.h"

// Copies the position triple and initializes the two Container_f147a0 subobjects with tags 2 and 4.
Record_f147a0::Record_f147a0(std::uint32_t arg, const Vec3_f147a0* pos)
    : pos00(*pos)
    , first10(arg, std::integral_constant<std::uint32_t, 2u>{})
    , second30(arg, std::integral_constant<std::uint32_t, 4u>{})
{
}
