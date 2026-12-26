// Source exposure: mixed (community headers; sibling decompilation code through NiPointer_f15600.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4aa490 BSTempEffectDebris::~BSTempEffectDebris
// CI hash: 0x4aa490 ??1BSTempEffectDebris@@UEAA@XZ
// DebrisList, RemoveFirst, a_list, RemoveLast, RemoveAt, a_position, found: GUESS(low)
// Adapted bodies: none
#include "BSTempEffectDebris_4aa490.h"

namespace
{
using DebrisList = BSList<BSTempEffectDebris*>;

// Takes the first node out of the list.
inline void RemoveFirst(DebrisList& a_list)
{
    DebrisList::Node* node = a_list.first;
    a_list.first = node->next;
    if (a_list.first) {
        a_list.first->prev = nullptr;
    } else {
        a_list.last = nullptr;
    }
    a_list.FreeNode(node);
    --a_list.count;
}

// Takes the last node out of the list.
inline void RemoveLast(DebrisList& a_list)
{
    DebrisList::Node* node = a_list.last;
    a_list.last = node->prev;
    if (a_list.last) {
        a_list.last->next = nullptr;
    } else {
        a_list.first = nullptr;
    }
    a_list.FreeNode(node);
    --a_list.count;
}

// Takes a node out of the list and moves the position on to the next one.
inline void RemoveAt(DebrisList& a_list, DebrisList::Node*& a_position)
{
    DebrisList::Node* node = a_position;
    if (node == a_list.first) {
        a_position = node->next;
        RemoveFirst(a_list);
    } else if (node == a_list.last) {
        a_position = nullptr;
        RemoveLast(a_list);
    } else {
        DebrisList::Node* prev = node->prev;
        DebrisList::Node* next = node->next;
        a_position = next;
        if (prev) {
            prev->next = next;
        }
        if (next) {
            next->prev = prev;
        }
        a_list.FreeNode(node);
        --a_list.count;
    }
}
}

// Detaches the debris from the scene and takes it out of the global list.
BSTempEffectDebris::~BSTempEffectDebris()
{
    if (debris3D && debris3D->parent) {
        debris3D->parent->DetachChild2(debris3D._ptr);
    }
    g_taskQueue3242650->Function668480(debris3D._ptr);

    if (inList && g_debrisList20b2ed8.count != 0) {
        bool              found = false;
        DebrisList::Node* node = g_debrisList20b2ed8.last;
        while (node && !found) {
            if (node->element == this) {
                RemoveAt(g_debrisList20b2ed8, node);
                found = true;
            } else {
                node = node->prev;
            }
        }
    }
    debris3D = nullptr;
}
