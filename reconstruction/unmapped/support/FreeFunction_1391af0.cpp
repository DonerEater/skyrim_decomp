// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1391af0 RecordText1391af0::operator=
// CI hash: 0x1391af0 ??4RecordText1391af0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "FreeFunction_1391af0.h"

#include <utility>

// Move-assigns the underlying fixed-capacity string buffer without throwing.
RecordText1391af0& RecordText1391af0::operator=(RecordText1391af0&& a_other) noexcept
{
    FixedString1391af0::operator=(std::move(a_other));
    return *this;
}
