// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// DataObject_c5adb0::GetHandle, p0, p1, impl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// DataObject_c5adb0, DataObjectImpl_c5adb0, DataHandle_c5adb0, Unknown00, handle: GUESS(low); a data object that asks its implementation for the handle
#pragma once

// What names a data object.
struct DataHandle_c5adb0 {
    void* p0;  // 00
    void* p1;  // 08
};

// Partial view of the implementation behind a data object.
// No data members: partial view of the implementation.
struct DataObjectImpl_c5adb0 {
    virtual void Unknown00();                   // 00
    virtual DataHandle_c5adb0 GetHandle() const;  // 01
};

// A data object.
struct DataObject_c5adb0 {
    DataHandle_c5adb0 GetHandle() const;  // compared: 0xc5adb0

    DataObjectImpl_c5adb0* impl;  // 00
};
