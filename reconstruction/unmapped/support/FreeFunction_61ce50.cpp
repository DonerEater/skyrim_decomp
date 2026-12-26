// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x61ce50 Function61ce50
// Adapted bodies: none
#include "FreeFunction_61ce50.h"

// Runs Process_61ce50 over three index ranges, each with a fresh ScopeObj_61ce50 instance.
void Function61ce50(bool a_flag)
{
    {
        ScopeObj_61ce50 obj;
        for (std::uint32_t i = 0u; i < 9u; ++i) {
            Process_61ce50(i, &obj, a_flag);
        }
    }
    {
        ScopeObj_61ce50 obj;
        for (std::uint32_t i = 100u; i < 115u; ++i) {
            Process_61ce50(i, &obj, a_flag);
        }
    }
    {
        ScopeObj_61ce50 obj;
        for (std::uint32_t i = 1000u; i < 1006u; ++i) {
            Process_61ce50(i, &obj, a_flag);
        }
    }
}
