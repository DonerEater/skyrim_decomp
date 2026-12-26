// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNode: EXE_RTTI
// name, parent, children, GetName, Enter, Exit, Update, Abort, SaveGame, LoadGame, Validate, GetType: CRASHLOGGER_PDB(59818@2026.10.24)
// WeightedRandomChildSelector, SelectChild, childCount, CombatBehaviorTreeValueNode, GetValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_node, a_currentChild, kNoChild, pickedChildren: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

class CombatBehaviorTreeNode;

// Picks the next child of a node at random. A child that weighs more is picked more often, and no child is picked twice.
// The merged CombatBehaviorSavedData.h has this name with a byte and a number behind it, 8 bytes in all, for the loading of a saved game. Here
// the function keeps 32 bits at 00, and the merged CombatBehaviorNode_8b0010.h gives its selector the same 4 bytes.
class WeightedRandomChildSelector
{
public:
    // The index of the picked child, or kNoChild. NOTE: the second argument is the current child; the body does not use it.
    std::uint32_t SelectChild(const CombatBehaviorTreeNode* a_node, std::uint32_t a_currentChild);  // compared: 0x86fda0

    static constexpr std::uint32_t kNoChild = 0xFFFFFFFF;

private:
    std::uint32_t pickedChildren;  // 00, one bit for each child
};

// A node of the tree that decides what a fighter does. Only the places of slots 01 to 09 count here, so they stand without parameters and results.
class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();  // 00
    virtual void GetName();             // 01
    virtual void Enter();               // 02
    virtual void Exit();                // 03
    virtual void Update();              // 04
    virtual void Abort();               // 05
    virtual void SaveGame();            // 06
    virtual void LoadGame();            // 07
    virtual void Validate();            // 08
    virtual void GetType();             // 09

    const char*              name;        // 08, the text of a pooled string
    CombatBehaviorTreeNode*  parent;      // 10
    CombatBehaviorTreeNode** children;    // 18
    std::uint32_t            childCount;  // 20
};

// A node that stands for a value.
template <class T>
class CombatBehaviorTreeValueNode : public CombatBehaviorTreeNode
{
public:
    virtual T GetValue() const = 0;  // 0A
};
