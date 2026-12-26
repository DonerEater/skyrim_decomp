// Source exposure: mixed (this project's unit for 0x141cac0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x128b700 Function128b700<Signature128b700>::operator=
// 0x128e7e0 Function128b700<Signature128e7e0>::operator=
// CI hash: 0x128b700 ??4?$Function128b700@USignature128b700@@@@QEAAAEAV0@$$QEAV0@@Z
// CI hash: 0x128e7e0 ??4?$Function128b700@USignature128e7e0@@@@QEAAAEAV0@$$QEAV0@@Z
#include "Callable128b700.h"

// Takes over the other callable.
template <class Signature>
Function128b700<Signature>& Function128b700<Signature>::operator=(Function128b700&& a_other) noexcept = default;

template Function128b700<Signature128b700>& Function128b700<Signature128b700>::operator=(Function128b700&&) noexcept;
template Function128b700<Signature128e7e0>& Function128b700<Signature128e7e0>::operator=(Function128b700&&) noexcept;
