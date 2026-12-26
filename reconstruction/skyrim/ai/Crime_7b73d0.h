// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveAll: GUESS(low); the specialisation of BSSimpleList::RemoveAll for crimes; it frees the nodes and calls the given function for the items
// a_delete, a_data: GUESS(low)
// Crime::ClearActorKnowList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in Crime.h
#pragma once

#include "Crime.h"

// The list code of the crimes has this function out of line, which the code here shows. ProcessLists::Revert (0x786c50) has it expanded.
template <>
void BSSimpleList<Crime*>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x17f600
