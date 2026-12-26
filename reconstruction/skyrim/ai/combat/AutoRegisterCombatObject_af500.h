// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a22a0, 0x17a2790); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatDisableActionController, CombatFlankingSearchData: EXE_RTTI
// GetCombatDisableActionControllerClassKey_8c21b0, GetCombatFlankingSearchDataClassKey_89d7a0: GUESS(low)
#pragma once

#include "../../../bssystem/AutoRegisterFactory.h"
#include "CombatObjectFactoryTable_ad750.h"

#include <cstdint>

class CombatFlankingSearchData;

// Returns the key made from the class name. The merged CombatFlankingSearchData.h declares it as CombatFlankingSearchData::GetClassType;
// the two headers of this kind repeat a helper class and cannot be included together.
std::uint32_t GetCombatFlankingSearchDataClassKey_89d7a0();  // 0x89d7a0, declared only

class CombatDisableActionController;

// Returns the key made from the class name. The merged CombatDisableActionController.h declares it as CombatDisableActionController::GetClassType;
// the two headers of this kind repeat a helper class and cannot be included together.
std::uint32_t GetCombatDisableActionControllerClassKey_8c21b0();  // 0x8c21b0, declared only
