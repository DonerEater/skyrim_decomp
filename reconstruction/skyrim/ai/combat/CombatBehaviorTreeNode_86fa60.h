// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNode, CombatBehaviorTreeNode::GetName, CombatBehaviorTreeNode::Enter, CombatBehaviorTreeNode::Exit, CombatBehaviorTreeNode::Update, CombatBehaviorTreeNode::Abort, CombatBehaviorTreeNode::SaveGame, CombatBehaviorTreeNode::LoadGame, CombatBehaviorTreeNode::Validate, CombatBehaviorTreeNode::GetType, CombatBehaviorTreeNode::name, CombatBehaviorTreeNode::parent, CombatBehaviorTreeNode::children: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread, BGSSaveGameBuffer, BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// TypeName_86fa60, TypeName_86fa60::text, ChildNodes, ChildNodes::data, ChildNodes::size, CombatBehaviorTreeNode::ChildrenHaveType, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorThread;
class BGSSaveGameBuffer;
class BGSLoadGameBuffer;

// The type a node reports. The compared function reads its first eight bytes; guess: a pooled string.
struct TypeName_86fa60
{
    const char* text;  // 00
};

class CombatBehaviorTreeNode;

struct ChildNodes
{
    CombatBehaviorTreeNode** data;  // 00
    std::uint32_t            size;  // 08
};
static_assert(sizeof(ChildNodes) == 0x10, "ChildNodes size");

// A node of a combat behavior tree. The merged CombatBehaviorTreeNode.h leaves the return type of GetType open.
class CombatBehaviorTreeNode
{
public:
    virtual ~CombatBehaviorTreeNode();                                                   // 00
    virtual void                   GetName();                                            // 01
    virtual void                   Enter(CombatBehaviorThread* a_thread);                // 02
    virtual void                   Exit(CombatBehaviorThread* a_thread);                 // 03
    virtual void                   Update(CombatBehaviorThread* a_thread);               // 04
    virtual void                   Abort(CombatBehaviorThread* a_thread);                // 05
    virtual void                   SaveGame(CombatBehaviorThread* a_thread, BGSSaveGameBuffer* a_buffer);  // 06
    virtual void                   LoadGame(CombatBehaviorThread* a_thread, BGSLoadGameBuffer* a_buffer);  // 07
    virtual bool                   Validate();                                           // 08
    virtual const TypeName_86fa60& GetType();                                            // 09

    bool ChildrenHaveType(const TypeName_86fa60& a_type) const;  // compared: 0x86fa60

    const char*             name;      // 08
    CombatBehaviorTreeNode* parent;    // 10
    ChildNodes              children;  // 18
};
static_assert(offsetof(CombatBehaviorTreeNode, children) == 0x18, "CombatBehaviorTreeNode::children offset");
static_assert(sizeof(CombatBehaviorTreeNode) == 0x28, "CombatBehaviorTreeNode size from the PDB layout");
