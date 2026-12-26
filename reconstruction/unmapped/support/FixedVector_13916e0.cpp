// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, following bnet::impl::FixedVector in FixedVector_1404890.h and Element139c330 in Element139c330.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13916e0 FixedVector_13916e0::operator=
// CI hash: 0x13916e0 ??4FixedVector_13916e0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: operator= follows MovableVector1390360 in TextRecord1378d60.h (this project, CC0-1.0).
#include "FixedVector_13916e0.h"

// Destroys existing elements and moves elements or heap buffer from a_other.
FixedVector_13916e0& FixedVector_13916e0::operator=(FixedVector_13916e0&& a_other) noexcept
{
    destroy();
    count = 0;
    if (a_other.heap.empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            ::new (static_cast<void*>(&local()[i])) Element139c330(std::move(a_other.local()[i]));
        }
        count = a_other.count;
        a_other.destroy();
        a_other.count = 0;
        return *this;
    } else {
        heap = std::move(a_other.heap);
        count = a_other.count;
        a_other.count = 0;
        return *this;
    }
}
