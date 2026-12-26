// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through bscore/BSFixedString.h, bscore/MemoryManager.h, BSTArrayAllocatorFunctor_873e50.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h and CombatBehaviorTreeNode_8752f0.h, labelled there, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code, of which no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// CombatBehaviorTreeNodeObject, CombatBehaviorTreeNodeObject1, CombatBehaviorTreeCreateContextNode, CombatBehaviorTreeValueNode, CombatBehaviorTreeValueNodeT, CombatBehaviorTreeConditionalNode: EXE_RTTI STANDIN; views of the node classes of CombatBehaviorTreeNodeObject_55f3e0.h, CombatBehaviorTreeNodeObjectBase_879640.h, CombatBehaviorTreeConditionalNode_55f290.h and CombatBehaviorTreeValueNodeT_87d4f0.h, whose common base declares no constructor
// CombatBehaviorTree_8c4bd0, TreeBuilder, CreateTree, CreateLink, GetNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of CombatBehaviorTree
// CombatBehaviorTreeHeapNode, Type, AddChild, ConditionalNode, expression, failOtherwise, a_call, CreateNode, CreateContextNode, ValueNode, Func, MemberFunc, BuildTree, TreeBuilder::operator<<, TreeBuilder::operator[], nodes, node, value, arg0: GUESS(low)
// Function118990, kConditionalNodeFormat_19582a8, kValueNodeFormat_1959108, a_expression, a_failOtherwise, a_condition, a_left, a_right, a_operand, a_arg1, a_name, a_node, a_next, a_child, a_root, a_size, a_value, a_arg0, a_function, a_buffer, a_format: GUESS(low)
// BSTArray, Clear: from skyrim/ai/combat/CombatBehaviorSavedData.h; BSFixedString: from bscore/BSFixedString.h; MemoryManager, Instance, Allocate: from bscore/MemoryManager.h; CombatBehaviorTreeNode: from skyrim/ai/combat/CombatBehaviorTreeNode_8752f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/MemoryManager.h"
#include "BSTArrayAllocatorFunctor_873e50.h"
#include "CombatBehaviorExpression.h"
#include "CombatBehaviorSavedData.h"
#include "CombatBehaviorTreeNode_8752f0.h"

extern const char kConditionalNodeFormat_19582a8[];  // 0x19582a8, defined in the image; the format of the name of a conditional node
extern const char kValueNodeFormat_1959108[];  // 0x1959108, defined in the image; the format of the name under which a value node is added

int Function118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The nodes come from the engine's heap.
class CombatBehaviorTreeHeapNode : public CombatBehaviorTreeNode
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void AddChild(CombatBehaviorTreeNode* a_child);  // callee at 0x875390
};

// A node that builds its behavior with no arguments.
template <class T>
class CombatBehaviorTreeNodeObject : public CombatBehaviorTreeHeapNode
{
public:
    ~CombatBehaviorTreeNodeObject() override;
};

// A node that builds its behavior with one argument.
template <class T, class ARG0>
class CombatBehaviorTreeNodeObject1 : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeNodeObject1(ARG0 a_arg0) : arg0(a_arg0) {}
    ~CombatBehaviorTreeNodeObject1() override;

    ARG0 arg0;  // 28
};

// A node that makes the context its children work in.
template <class T>
class CombatBehaviorTreeCreateContextNode : public CombatBehaviorTreeHeapNode
{
public:
    ~CombatBehaviorTreeCreateContextNode() override;
};

// A node that wraps another one and gives the parent a value for it.
template <class T>
class CombatBehaviorTreeValueNode : public CombatBehaviorTreeHeapNode
{
public:
    explicit CombatBehaviorTreeValueNode(CombatBehaviorTreeNode* a_node) : node(a_node) {}
    ~CombatBehaviorTreeValueNode() override;

    CombatBehaviorTreeNode* node;  // 28
};

template <class T, class VALUE>
class CombatBehaviorTreeValueNodeT : public CombatBehaviorTreeValueNode<T>
{
public:
    CombatBehaviorTreeValueNodeT(CombatBehaviorTreeNode* a_node, VALUE a_value) : CombatBehaviorTreeValueNode<T>(a_node), value(a_value) {}
    ~CombatBehaviorTreeValueNodeT() override;

    VALUE value;  // 30
};

// A node that enters its child only when its expression holds.
template <class EXPRESSION>
class CombatBehaviorTreeConditionalNode : public CombatBehaviorTreeHeapNode
{
public:
    CombatBehaviorTreeConditionalNode(const EXPRESSION& a_expression, bool a_failOtherwise) : expression(a_expression), failOtherwise(a_failOtherwise) {}
    ~CombatBehaviorTreeConditionalNode() override;

    EXPRESSION expression;     // 28
    bool       failOtherwise;  // right behind the expression, whose size differs
};

// Compares the result of a call with a value; used by the tree of 0x8c8b10.
template <class A, class B>
inline CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpGreaterThan>> operator>(const CombatBehaviorExpression<A>& a_left, const B& a_right)
{
    CombatBehaviorBinaryExpression<A, B, OpGreaterThan> comparison;
    comparison.left = a_left.expression;
    comparison.right = a_right;
    return CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpGreaterThan>>(comparison);
}

// The same for equality; used by the tree of 0x8ad1c0.
template <class A, class B>
inline CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpEquals>> operator==(const CombatBehaviorExpression<A>& a_left, const B& a_right)
{
    CombatBehaviorBinaryExpression<A, B, OpEquals> comparison;
    comparison.left = a_left.expression;
    comparison.right = a_right;
    return CombatBehaviorExpression<CombatBehaviorBinaryExpression<A, B, OpEquals>>(comparison);
}

// Turns the result of a call around; used by the tree of 0x8ad1c0.
template <class A>
inline CombatBehaviorExpression<CombatBehaviorUnaryExpression<A, OpNot>> operator!(const CombatBehaviorExpression<A>& a_operand)
{
    CombatBehaviorUnaryExpression<A, OpNot> negation;
    negation.operand = a_operand.expression;
    return CombatBehaviorExpression<CombatBehaviorUnaryExpression<A, OpNot>>(negation);
}

// The base of the combat trees. The views of it in other merged headers have no builder with << and brackets.
class CombatBehaviorTree_8c4bd0
{
public:
    // Collects nodes: siblings are joined with <<, the children of a node stand in brackets.
    class TreeBuilder
    {
    public:
        TreeBuilder(const char* a_name, CombatBehaviorTreeNode* a_node);  // callee at 0x874040

        // A builder over one node that gets no name.
        explicit TreeBuilder(CombatBehaviorTreeNode* a_node)
        {
            nodes.push_back(a_node);
        }

        TreeBuilder(const TreeBuilder& a_other);                  // declared only: the functions below return a builder by value, and no copy is ever made

        // Gives back the storage of the list; the nodes themselves belong to the tree.
        ~TreeBuilder()
        {
            nodes.Clear();
        }

        TreeBuilder& operator<<(const TreeBuilder& a_next);               // callee at 0x873e50
        TreeBuilder& operator[](const TreeBuilder& a_child);              // callee at 0x873ee0
        CombatBehaviorTreeNode* GetNode();                                // callee at 0x873f10

        BSTArray<CombatBehaviorTreeNode*> nodes;  // 00
    };
    static_assert(sizeof(TreeBuilder) == 0x18, "TreeBuilder size");

    virtual void BuildTree() = 0;  // 00

    void CreateTree(CombatBehaviorTreeNode* a_root);                 // callee at 0x8741b0
    static CombatBehaviorTreeNode* CreateLink(const char* a_name);  // callee at 0x8740f0

    // Makes a node whose behavior takes no arguments.
    template <class T>
    static CombatBehaviorTreeNode* CreateNode()
    {
        return new CombatBehaviorTreeNodeObject<T>();
    }

    // Makes a node whose behavior takes one argument.
    template <class T, class ARG0>
    static CombatBehaviorTreeNode* CreateNode(const ARG0& a_arg0)
    {
        return new CombatBehaviorTreeNodeObject1<T, ARG0>(a_arg0);
    }

    // Makes the node of a context.
    template <class T>
    static CombatBehaviorTreeNode* CreateContextNode()
    {
        return new CombatBehaviorTreeCreateContextNode<T>();
    }

    // Names a node and wraps it in the node that holds its value.
    template <class T = std::uint32_t, class VALUE>
    static TreeBuilder ValueNode(const char* a_name, const VALUE& a_value, CombatBehaviorTreeNode* a_node)
    {
        CombatBehaviorTreeNode* const valueNode = new CombatBehaviorTreeValueNodeT<T, VALUE>(a_node, a_value);
        a_node->name = BSFixedString(a_name);
        char text[0x104];
        Function118990(text, sizeof(text), kValueNodeFormat_1959108, a_name);
        return TreeBuilder(text, valueNode);
    }

    // Names a node and puts it under a node that enters it only when the condition holds.
    template <class E>
    static TreeBuilder ConditionalNode(const char* a_name, const CombatBehaviorExpression<E>& a_condition, CombatBehaviorTreeNode* a_node, bool a_failOtherwise = true, const char* a_format = kConditionalNodeFormat_19582a8)
    {
        CombatBehaviorTreeHeapNode* const conditionalNode = new CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<E>>(a_condition, a_failOtherwise);
        char text[0x104];
        Function118990(text, sizeof(text), a_format, a_name);
        conditionalNode->name = BSFixedString(text);
        conditionalNode->AddChild(a_node);
        // The builder keeps the inner node, so that brackets behind it still add children to that node. The condition stays
        // in the tree: the conditional node is now the parent, and << and [] both join a node by its topmost parent (see
        // AddRootOf in TreeBuilder_873e50.cpp).
        return TreeBuilder(a_name, a_node);
    }

    // Wraps a call of a function without operands.
    template <class R>
    static CombatBehaviorExpression<CombatBehaviorFunc<R (*)()>> Func(R (*a_function)())
    {
        CombatBehaviorFunc<R (*)()> call;
        call.function = a_function;
        return CombatBehaviorExpression<CombatBehaviorFunc<R (*)()>>(call);
    }

    // Wraps a call of a function with one operand.
    template <class R, class A0, class ARG0>
    static CombatBehaviorExpression<CombatBehaviorFunc1<R (*)(A0), ARG0>> Func(R (*a_function)(A0), const ARG0& a_arg0)
    {
        CombatBehaviorFunc1<R (*)(A0), ARG0> call;
        call.function = a_function;
        call.arg0 = a_arg0;
        return CombatBehaviorExpression<CombatBehaviorFunc1<R (*)(A0), ARG0>>(call);
    }

    // Wraps a call of a function with two operands.
    template <class R, class A0, class A1, class ARG0, class ARG1>
    static CombatBehaviorExpression<CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1>> Func(R (*a_function)(A0, A1), const ARG0& a_arg0, const ARG1& a_arg1)
    {
        CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1> call;
        call.function = a_function;
        call.arg0 = a_arg0;
        call.arg1 = a_arg1;
        return CombatBehaviorExpression<CombatBehaviorFunc2<R (*)(A0, A1), ARG0, ARG1>>(call);
    }

    // Wraps a call of a member function of the current T.
    template <class T, class FUNCTION>
    static CombatBehaviorExpression<CombatBehaviorMemberFunc<T, FUNCTION>> MemberFunc(FUNCTION a_function)
    {
        CombatBehaviorMemberFunc<T, FUNCTION> call;
        call.function = a_function;
        return CombatBehaviorExpression<CombatBehaviorMemberFunc<T, FUNCTION>>(call);
    }
};
