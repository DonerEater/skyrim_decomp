// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSBodyPartData_38b850, Function38b850, SetModelRoot, model, a_root: GUESS(low) STANDIN
// BGSBodyPartData_38b850String, Length, data, BGSBodyPartData_38b850Model, GetModelPath, path, Slot01, Slot02, Slot03: GUESS(low) STANDIN
// BGSBodyPartData_38b850Node, DeleteThis, DecRefCount, remaining, refCount, BGSBodyPartData_38b850NodePointer, get, node: GUESS(low) STANDIN
// BGSBodyPartData_38b850LoadArgs, LoadModel_fc92c0, FormatString_118990, g_str_1853840, a_buffer, a_size, a_format, a_path, a_out, a_args: GUESS(low) STANDIN
// flags, mode, unk08, unk09, unk0A, unk0B, unk00, unk0C, loaded, args, kPathSize: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The format that turns a model path into a file path.
extern const char g_str_1853840[];

// Write formatted text into a buffer of the given size.
int FormatString_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// A shared string.
class BGSBodyPartData_38b850String
{
public:
    std::uint32_t Length() const;  // callee at 0xeb1380

    const char* data;  // 00
};

// A model component: a virtual interface followed by the model path.
class BGSBodyPartData_38b850Model
{
public:
    virtual ~BGSBodyPartData_38b850Model();     // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual const char* GetModelPath() const;   // 04

    BGSBodyPartData_38b850String path;  // 08
};

// A reference-counted scene node.
class BGSBodyPartData_38b850Node
{
public:
    virtual ~BGSBodyPartData_38b850Node();  // 00
    virtual void DeleteThis();              // 01

    void DecRefCount()
    {
        // Reference counts are shared across threads, so they change atomically.
        long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;          // 08
    std::uint32_t unk0C;    // 0C
};

// Holds one reference to a node.
class BGSBodyPartData_38b850NodePointer
{
public:
    BGSBodyPartData_38b850NodePointer() :
        node(nullptr)
    {}

    ~BGSBodyPartData_38b850NodePointer()
    {
        if (node) {
            node->DecRefCount();
        }
    }

    BGSBodyPartData_38b850Node* get() const { return node; }

private:
    BGSBodyPartData_38b850Node* node;  // 00
};

// How a model is loaded.
struct BGSBodyPartData_38b850LoadArgs
{
    std::uint32_t flags;  // 00
    std::uint32_t mode;   // 04
    bool unk08;           // 08
    bool unk09;           // 09
    bool unk0A;           // 0A
    bool unk0B;           // 0B
};

// Load the model file at the path into the pointer.
void LoadModel_fc92c0(const char* a_path, BGSBodyPartData_38b850NodePointer& a_out, const BGSBodyPartData_38b850LoadArgs& a_args);

// The body part data form.
class BGSBodyPartData_38b850
{
public:
    bool Function38b850();  // compared: 0x38b850

    void SetModelRoot(BGSBodyPartData_38b850Node* a_root);  // callee at 0x38b930

    static constexpr std::size_t kPathSize = 0x104;

    std::uint8_t unk00[0x20];             // 00
    BGSBodyPartData_38b850Model model;    // 20
};
