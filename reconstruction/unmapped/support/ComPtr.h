// Source exposure: mixed (community library source: DirectXTex, MIT, which uses a holder of this name; its 2012 version 6157187 (Ms-PL), which has a holder of its own that works alike, read to see how the game's copy differs; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; a small holder of one interface pointer with the few functions that the texture library calls. DirectXTex at 8fe9c87 declares no holder (DirectXTexP.h line 43 includes the Windows SDK's wrl\client.h), so there is none of its text to adapt. What the destructor and Clear do, and in which order, is what the compared functions show.
// Adapted bodies: none known. The origin check reports ComPtr::GetAddressOf as similar to CommonLibSSE-NG@b93280e include/REX/W32/COMPTR.h:109 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Labels: v2
// ComPtr, Get, GetAddressOf, Clear, _ptr: GUESS(low) STANDIN; ComPtr, Get and GetAddressOf are spelled as the platform headers spell them
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:273 resembles ComPtr::~ComPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_2_o2.cpp:281 resembles ComPtr::GetAddressOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

namespace DirectX
{
// Holds one interface pointer and releases it. The program also has the destructors of several such holders as functions of their own;
// main keeps those of the imaging component as Function_1026cc0, Function_1026e10, Function_1026d20, Function_1026db0 and Function_1026c60.
template <typename T>
class ComPtr
{
public:
    // Starts empty.
    ComPtr() : _ptr(nullptr) {}
    // Releases the interface.
    ~ComPtr()
    {
        if (_ptr) {
            _ptr->Release();
            _ptr = nullptr;
        }
    }
    // Releases the interface now and forgets it.
    void Clear()
    {
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = nullptr;
    }
    // Returns the pointer.
    T* Get() const { return _ptr; }
    // Returns the pointer for a call through it.
    T* operator->() const { return _ptr; }
    // Returns where a creation call writes.
    T** GetAddressOf() { return &_ptr; }

private:
    T* _ptr;  // 00
};
}  // namespace DirectX
