// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling names through the included header hkBool.h; sibling symbol-file names through the included headers).
// Code origin: original, from the pinned image listing; names and layout hints from the PDB facts.
// hkTrackerTypeTreeNode, hkTrackerTypeTreeNode::hkTrackerTypeTreeNode: CRASHLOGGER_PDB(59818@2026.10.24)
// m_type, m_dimension, m_contains, m_next: SYMBOLS(fo4-pdb)
// m_name: GUESS(low); the text that hkTrackerArrayLayoutHandler compares with a class name
// hkSubString: from hkSubString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSubString.h"

class hkTrackerTypeTreeNode
{
public:
    hkTrackerTypeTreeNode(std::int32_t a_type);

    std::int32_t           m_type;       // 00
    hkSubString            m_name;       // 08
    std::int32_t           m_dimension;  // 18
    hkTrackerTypeTreeNode* m_contains;   // 20
    hkTrackerTypeTreeNode* m_next;       // 28
};
static_assert(offsetof(hkTrackerTypeTreeNode, m_type) == 0x00, "hkTrackerTypeTreeNode::m_type");
static_assert(offsetof(hkTrackerTypeTreeNode, m_name) == 0x08, "hkTrackerTypeTreeNode::m_name");
static_assert(offsetof(hkTrackerTypeTreeNode, m_dimension) == 0x18, "hkTrackerTypeTreeNode::m_dimension");
static_assert(offsetof(hkTrackerTypeTreeNode, m_contains) == 0x20, "hkTrackerTypeTreeNode::m_contains");
static_assert(offsetof(hkTrackerTypeTreeNode, m_next) == 0x28, "hkTrackerTypeTreeNode::m_next");
static_assert(sizeof(hkTrackerTypeTreeNode) == 0x30, "hkTrackerTypeTreeNode size");
