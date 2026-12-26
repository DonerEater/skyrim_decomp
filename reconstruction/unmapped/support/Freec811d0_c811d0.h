// Source exposure: mixed (function shape from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation named below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d40000_o2.cpp:605
// Freec811d0, DispatchToTailNodes, TailOf, a_first, a_second, a_code, a_node, tail, kHandledType, Handler_c811d0, Vfunc00, Vfunc01, Vfunc02, Vfunc03, Vfunc04, Vfunc05, Vfunc06, Vfunc07, Vfunc08, Vfunc09, Vfunc0A, Vfunc0B, m_unk08, m_unk0C, m_unk10, m_unk14, m_type, Node_c811d0, m_handler, m_next: GUESS(low)
// Names: none is taken from the sibling source; only the shape of the function is adapted.
#pragma once

// A partial view of the object each list head points to; only slot 0x0B and the type number are used.
struct Handler_c811d0
{
    virtual void Vfunc00();
    virtual void Vfunc01();
    virtual void Vfunc02();
    virtual void Vfunc03();
    virtual void Vfunc04();
    virtual void Vfunc05();
    virtual void Vfunc06();
    virtual void Vfunc07();
    virtual void Vfunc08();
    virtual void Vfunc09();
    virtual void Vfunc0A();
    virtual void Vfunc0B(void* a_first, void* a_second, __int64 a_code);
    int m_unk08;
    int m_unk0C;
    int m_unk10;
    int m_unk14;
    int m_type;
};

// A partial view of a singly linked list node.
struct Node_c811d0
{
    Handler_c811d0* m_handler;
    void* m_unk08;
    void* m_unk10;
    Node_c811d0* m_next;
};

// The class that owns the function; its identity is not known.
struct Freec811d0
{
    static constexpr int kHandledType = 0x1E;

    // Returns the last node of the list that starts at the given node.
    static Node_c811d0* TailOf(Node_c811d0* a_node)
    {
        Node_c811d0* tail = a_node;
        while (tail->m_next != nullptr)
        {
            tail = tail->m_next;
        }
        return tail;
    }

    static int DispatchToTailNodes(Node_c811d0* a_first, Node_c811d0* a_second, __int64 a_code);
};
