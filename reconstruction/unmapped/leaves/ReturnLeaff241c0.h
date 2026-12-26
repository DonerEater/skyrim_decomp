// Source exposure: binary-analysis; no external implementation reused.
// ReturnLeaff241c0, Invoke, value: GUESS(low) STANDIN
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Origin: storage-free-return v1
#pragma once
class NiPoint3;
class ReturnLeaff241c0 {
public:
    // The callers pass the number of a triangle and the places for its three corners.
    unsigned char Invoke(unsigned short, NiPoint3*&, NiPoint3*&, NiPoint3*&);
};
