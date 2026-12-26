// Source exposure: mixed (pinned image and sibling study reference).
// Code origin: original reconstruction informed by the anonymous sibling study reference.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xedd080 LeafBaseedd080::~LeafBaseedd080 (scalar deleting destructor)
// CI hash: 0xedd080 ??_GLeafBaseedd080@@UEAAPEAXI@Z
#include "RefLeafedd080_edd080.h"
#include <intrin.h>


LeafBaseedd080::~LeafBaseedd080()
{
    // The reference-object counter is updated atomically.
    _InterlockedDecrement(&gCountedd080);
}

RefLeafedd080::RefLeafedd080() = default;
RefLeafedd080::~RefLeafedd080() = default;
