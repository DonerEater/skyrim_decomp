// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: PlaceCallable_130b9e0 is adapted from SboPayloadBinders3::Bind in the merged unmapped/wrappers/SboPayloadBinders3.cpp, and the two callable classes follow the merged Callback.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x130b9e0 PlaceCallable_130b9e0<Capture130b9e0>
// CI hash: 0x130b9e0 ??$PlaceCallable_130b9e0@UCapture130b9e0@@VVirtualTail130f100@@$1?Dispatch@2@SAXPEAV2@@Z$1?ConditionalCallAt130b7a0@@YAXPEAUConditionalVirtualCall@@@Z@@YA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUArgument130b9e0@@@Z@detail@bnet_std@@@bnet@@$$QEAUCapture130b9e0@@PEAX_K@Z
// Adapted bodies: PlaceCallable_130b9e0, from SboPayloadBinders3::Bind in the merged unmapped/wrappers/SboPayloadBinders3.cpp of this repository (CC0-1.0).
#include "Callable130b9e0.h"

// Moves one capture into a callable object in the buffer or on the heap and returns it with its release function.
template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130b9e0, VirtualTail130f100, &VirtualTail130f100::Dispatch,
    &ConditionalCallAt130b7a0>(Capture130b9e0&& a_capture, void* a_buffer, std::size_t a_size);
