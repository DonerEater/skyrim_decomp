// Source exposure: mixed (sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the sources labelled below, checked against the pinned image listing; the licence line below is that of the included BSTSmartPointer_739a40.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_4_f4_mbstarray.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4.cpp:57
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:96 (the name GetRayCastPath)
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest: EXE_RTTI
// RAYCASTPATH_RESULT, BSScrapArray, BSPathManager, BSPathManager::QInstance, BSPathManager::GetRayCastPath, BSPathManager::RequestPause, BSPathManager::QPaused, BSPathManager::Resume: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_request, a_start, a_goal, a_path: GUESS(low)
#pragma once

#include "../../bscore/BSTSmartPointer_739a40.h"

class BSPathingLocation;
class BSPathingRequest;
enum class RAYCASTPATH_RESULT : std::int32_t;
template <class T>
class BSScrapArray;

// Runs the path searches; only the calls used here are declared.
class BSPathManager
{
public:
    static BSPathManager* QInstance();  // callee at 0x4d45c0

    RAYCASTPATH_RESULT GetRayCastPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSPathingLocation& a_start, const BSPathingLocation& a_goal, BSScrapArray<BSPathingLocation>& a_path);  // callee at 0x11f3580
    void               RequestPause();                                                                                                                                                                 // callee at 0x11f39b0
    bool               QPaused();                                                                                                                                                                      // callee at 0x11f3b10
    void               Resume();                                                                                                                                                                       // callee at 0x11f3b30
};
