// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, labelled there, CommonLibSSE-NG declarations, of which no text stands in this file); NativeFunctionBase_a30a20.h, FreeFunction_a63d70.h: labelled there.
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing, on the declarations of the shared header of the script-command lists.
// BSScript::IVirtualMachine: from bsscript/SkyrimVM_9d8e40.h; BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// NativeFunction0, NativeFunction1, NativeFunction2, StaticFunctionTag, TESWeather, kNativeRegistrationContext, Functiona63d70, AutoMemContext, context: from unmapped/support/NativeFunctionBase_a30a20.h, unmapped/wrappers/FreeFunction_a63d70.h, labelled there
// RegisterWeatherNatives, a_vm, kReleaseOverrideName_19b2188, kWeatherScriptName_182af30, kGetCurrentWeatherName_19b2198, kGetOutgoingWeatherName_19b21b0, kGetCurrentWeatherTransitionName_19b21c8, kGetSkyModeName_19b21e8, kFindWeatherName_19b21f8, kForceActiveName_19b2208, kSetActiveName_19b10c0, kGetClassificationName_19b2218: GUESS(low); after the script class and function names the registration passes
// WeatherReleaseOverride_a651b0, WeatherGetCurrentWeather_a65130, WeatherGetOutgoingWeather_a65170, WeatherGetCurrentWeatherTransition_a65150, WeatherGetSkyMode_a65190, WeatherFindWeather_a65110, WeatherSetActive_a63d90, WeatherGetClassification_a63dd0: GUESS(low); after the script class and function name each is registered under
// Adapted bodies: none.
#pragma once

#include "unmapped/support/NativeFunctionBase_a30a20.h"
#include "unmapped/wrappers/FreeFunction_a63d70.h"

// The texts the class and its functions are registered under.
extern const char kReleaseOverrideName_19b2188[];
extern const char kWeatherScriptName_182af30[];
extern const char kGetCurrentWeatherName_19b2198[];
extern const char kGetOutgoingWeatherName_19b21b0[];
extern const char kGetCurrentWeatherTransitionName_19b21c8[];
extern const char kGetSkyModeName_19b21e8[];
extern const char kFindWeatherName_19b21f8[];
extern const char kForceActiveName_19b2208[];
extern const char kSetActiveName_19b10c0[];
extern const char kGetClassificationName_19b2218[];

// Not reconstructed here: the natives behind the script functions, declared only and without their parameters, because
// only their addresses are passed on.
void WeatherSetActive_a63d90();
void WeatherGetClassification_a63dd0();

// The project has these natives under the placeholder names beside them, as member functions or in headers that cannot be included together with the others here; only their addresses are passed on.
void WeatherReleaseOverride_a651b0();  // Functiona651b0, skyrim_shared/actors/Ownera651b0.cpp
void WeatherGetCurrentWeather_a65130();  // Obja65130::Functiona65130, unmapped/support/Obja65130.cpp
void WeatherGetOutgoingWeather_a65170();  // Obja65170::Functiona65170, unmapped/support/Obja65170.cpp
void WeatherGetCurrentWeatherTransition_a65150();  // Obja65150::Functiona65150, unmapped/support/Obja65150.cpp
void WeatherGetSkyMode_a65190();  // Obja65190::Functiona65190, unmapped/support/Obja65190.cpp
void WeatherFindWeather_a65110();  // Obja65110::Functiona65110, unmapped/support/Obja65110.cpp

// Gives the script machine the native functions of the weather script class.
void RegisterWeatherNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa63e30
