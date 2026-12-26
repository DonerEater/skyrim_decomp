// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: adapted from 0x130b9e0 (unmapped/support/Callable130b9e0), whose templates it uses; the capture type and the two release functions are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x130bdb0 PlaceCallable_130b9e0<Capture130bdb0>
// CI hash: 0x130bdb0 ??$PlaceCallable_130b9e0@UCapture130bdb0@@VVirtualTail130f130@@$1?Dispatch@2@SAXPEAV2@@Z$1?ConditionalCallAt130b860@@YAXPEAUConditionalVirtualCall@@@Z@@YA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUArgument130b9e0@@@Z@detail@bnet_std@@@bnet@@$$QEAUCapture130bdb0@@PEAX_K@Z
// Adapted bodies: the compared body is PlaceCallable_130b9e0 in unmapped/support/Callable130b9e0.h, adapted there from SboPayloadBinders3::Bind of this repository (CC0-1.0).
#include "Callable130b9e0_130bdb0.h"

// Moves one capture into a callable object in the buffer or on the heap and returns it with its release function.
template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130bdb0, VirtualTail130f130, &VirtualTail130f130::Dispatch,
    &ConditionalCallAt130b860>(Capture130bdb0&& a_capture, void* a_buffer, std::size_t a_size);
