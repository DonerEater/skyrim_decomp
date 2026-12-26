// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: written from the pinned image listing on the community declarations in NativeFunctionBase.h; the template has the form of NativeFunction1 in the merged NativeFunction1_a18d10.h, without the argument.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa0e710 BSScript::NativeFunction0<Actor, std::int32_t>::MarshallAndDispatch
// CI hash: 0xa0e710 ?MarshallAndDispatch@?$NativeFunction0@VActor@@H@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa0e7c0 BSScript::NativeFunction0<Actor, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa0e7c0 ?MarshallAndDispatch@?$NativeFunction0@VActor@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa2f130 BSScript::NativeFunction0<IngredientItem, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa2f130 ?MarshallAndDispatch@?$NativeFunction0@VIngredientItem@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa30170 BSScript::NativeFunction0<BGSListForm, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa30170 ?MarshallAndDispatch@?$NativeFunction0@VBGSListForm@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa367e0 BSScript::NativeFunction0<TESFaction, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa367e0 ?MarshallAndDispatch@?$NativeFunction0@VTESFaction@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa39350 BSScript::NativeFunction0<TESForm, std::int32_t>::MarshallAndDispatch
// CI hash: 0xa39350 ?MarshallAndDispatch@?$NativeFunction0@VTESForm@@H@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa39400 BSScript::NativeFunction0<TESForm, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa39400 ?MarshallAndDispatch@?$NativeFunction0@VTESForm@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa3e2c0 BSScript::NativeFunction0<TESNPC, std::int32_t>::MarshallAndDispatch
// CI hash: 0xa3e2c0 ?MarshallAndDispatch@?$NativeFunction0@VTESNPC@@H@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa57560 BSScript::NativeFunction0<TESObjectREFR, std::int32_t>::MarshallAndDispatch
// CI hash: 0xa57560 ?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@H@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa57610 BSScript::NativeFunction0<TESObjectREFR, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa57610 ?MarshallAndDispatch@?$NativeFunction0@VTESObjectREFR@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa61880 BSScript::NativeFunction0<TESQuest, std::uint32_t>::MarshallAndDispatch
// CI hash: 0xa61880 ?MarshallAndDispatch@?$NativeFunction0@VTESQuest@@I@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// 0xa64b20 BSScript::NativeFunction0<TESWeather, std::int32_t>::MarshallAndDispatch
// CI hash: 0xa64b20 ?MarshallAndDispatch@?$NativeFunction0@VTESWeather@@H@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: MarshallAndDispatch, from the same function of NativeFunction1 in reconstruction/bsscript/NativeFunction1_a18d10.h, without the argument.
#include "NativeFunction0_a0e710.h"

// Each unpacks its object, calls the native function and stores the number as the script result.
template class BSScript::NativeFunction0<Actor, std::int32_t>;
template class BSScript::NativeFunction0<Actor, std::uint32_t>;
template class BSScript::NativeFunction0<IngredientItem, std::uint32_t>;
template class BSScript::NativeFunction0<BGSListForm, std::uint32_t>;
template class BSScript::NativeFunction0<TESFaction, std::uint32_t>;
template class BSScript::NativeFunction0<TESForm, std::int32_t>;
template class BSScript::NativeFunction0<TESForm, std::uint32_t>;
template class BSScript::NativeFunction0<TESNPC, std::int32_t>;
template class BSScript::NativeFunction0<TESObjectREFR, std::int32_t>;
template class BSScript::NativeFunction0<TESObjectREFR, std::uint32_t>;
template class BSScript::NativeFunction0<TESQuest, std::uint32_t>;
template class BSScript::NativeFunction0<TESWeather, std::int32_t>;
