// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: adapted from 0x130b9e0 (unmapped/support/Callable130b9e0), whose templates it uses; the capture type and the two release functions are this function's own.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x130bf80 PlaceCallable_130b9e0<Capture130bf80>
// CI hash: 0x130bf80 ??$PlaceCallable_130b9e0@UCapture130bf80@@VVirtualTail130f140@@$1?Dispatch@2@SAXPEAV2@@Z$1?ConditionalCallAt130b8a0@@YAXPEAUConditionalVirtualCall@@@Z@@YA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUArgument130b9e0@@@Z@detail@bnet_std@@@bnet@@$$QEAUCapture130bf80@@PEAX_K@Z
// Adapted bodies: the compared body is PlaceCallable_130b9e0 in unmapped/support/Callable130b9e0.h, adapted there from SboPayloadBinders3::Bind of this repository (CC0-1.0).
#include "Callable130b9e0_130bf80.h"

// Moves one capture into a callable object in the buffer or on the heap and returns it with its release function.
template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130bf80, VirtualTail130f140, &VirtualTail130f140::Dispatch,
    &ConditionalCallAt130b8a0>(Capture130bf80&& a_capture, void* a_buffer, std::size_t a_size);
