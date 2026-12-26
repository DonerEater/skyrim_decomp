// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling names through the included header hkBool.h; sibling symbol-file names through the included headers).
// Code origin: original, from the pinned image listing; names and layout hints from the PDB facts.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabb950 hkTrackerTypeTreeNode::hkTrackerTypeTreeNode
// CI hash: 0xabb950 ??0hkTrackerTypeTreeNode@@QEAA@H@Z
// Adapted bodies: none
#include "hkTrackerTypeTreeNode_abb950.h"

// Constructor: stores the type and zeroes every other field of the node.
// The owner is the file's class: the PDB name is hkTrackerTypeTreeNode::hkTrackerTypeTreeNode and the
// body has no vtable store or call that would point to another class.
hkTrackerTypeTreeNode::hkTrackerTypeTreeNode(std::int32_t a_type)
{
    m_type = a_type;
    m_name.m_start = nullptr;
    m_name.m_end = nullptr;
    m_dimension = 0;
    m_contains = nullptr;
    m_next = nullptr;
}
