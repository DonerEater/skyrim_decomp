// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// GetObjectLabelByType_275ac0, GetLabel, label, info: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ObjectTypeInfo_275ac0, FindObjectType_275ac0, Unknown00, Unknown01, Unknown02, Unknown03, a_type: GUESS(low); the name of a kind of object
// kUnknownLabel_275ac0: GUESS(low) STANDIN; the text for a kind that is not known
// kUnknownLabel_275ac0: GUESS(low) STANDIN; text that is not recovered here
#pragma once

// What is known about a kind of object.
// No data members: partial view of the information.
struct ObjectTypeInfo_275ac0 {
    virtual void Unknown00();                  // 00
    virtual void Unknown01();                  // 01
    virtual void Unknown02();                  // 02
    virtual void Unknown03();                  // 03
    virtual const char* GetLabel() const = 0;  // 04
};

extern const char kUnknownLabel_275ac0[];  // data: 0x17eaaa0

const ObjectTypeInfo_275ac0* FindObjectType_275ac0(int a_type);  // callee at 0x1e2f90

const char* GetObjectLabelByType_275ac0(int a_type);  // compared: 0x275ac0
