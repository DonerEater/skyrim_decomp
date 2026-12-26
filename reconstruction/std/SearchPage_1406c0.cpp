// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names, through the included header).
// Code origin: the functions are the compiler's own standard library templates; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// 0x1406c0 std::_Call_binder
// CI hash: 0x1406c0 ??$_Call_binder@U_Unforced@std@@$0A@P8SearchPage@@EAA_NXZV?$tuple@PEAVSearchPage@@@2@V?$tuple@$$V@2@@std@@YA_NU?$_Invoker_ret@U_Unforced@std@@$0A@@0@U?$integer_sequence@_K$0A@@0@AEAP8SearchPage@@EAA_NXZAEAV?$tuple@PEAVSearchPage@@@0@$$QEAV?$tuple@$$V@0@@Z
// 0x140700 std::_Invoker_ret<std::_Unforced>::_Call
// CI hash: 0x140700 ??$_Call@AEAP8SearchPage@@EAA_NXZAEAPEAV1@@?$_Invoker_ret@U_Unforced@std@@$0A@@std@@SA_NAEAP8SearchPage@@EAA_NXZAEAPEAV2@@Z
// 0x140750 std::invoke
// CI hash: 0x140750 ??$invoke@AEAP8SearchPage@@EAA_NXZAEAPEAV1@@std@@YA_NAEAP8SearchPage@@EAA_NXZAEAPEAV1@@Z
// Adapted bodies: none.
#include "SearchPage_1406c0.h"

// The three steps that take a bound page action apart and call it on its page.
// guess: the last two compile to the same code; they are taken in the order in which one calls the other, which is also
// the order of the first and of their merged neighbours in the image.
template bool std::_Call_binder(std::_Invoker_ret<std::_Unforced>, std::index_sequence<0>, SearchPageAction&, std::tuple<SearchPage*>&, std::tuple<>&&);
template bool std::_Invoker_ret<std::_Unforced>::_Call<SearchPageAction&, SearchPage*&>(SearchPageAction&, SearchPage*&);
template bool std::invoke<SearchPageAction&, SearchPage*&>(SearchPageAction&, SearchPage*&);
