// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione43020, Heap_e43020, g_heap_e43020, Format_e43020, FormatPtr_e43020, RunDesc_e43020, RunList_e43020, Paragraph_e43020, Free, refCount00, AddRef, Release, ptr, pos00, len08, fmt10, ShiftRuns, SetFormat, fields00, runs20, fields28, field40, modCounter44, InsertSpace, OnModified, WideStrLen: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e43020
{
    virtual ~Heap_e43020();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Free(void* a_ptr);
};

extern Heap_e43020* g_heap_e43020;

struct Format_e43020
{
    std::uint32_t refCount00;

    ~Format_e43020();

    void AddRef()
    {
        ++refCount00;
    }

    void Release()
    {
        if (--refCount00 == 0) {
            this->~Format_e43020();
            g_heap_e43020->Free(this);
        }
    }
};

struct FormatPtr_e43020
{
    Format_e43020* ptr;

    FormatPtr_e43020(Format_e43020* a_ptr)
        : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    FormatPtr_e43020(const FormatPtr_e43020& a_rhs)
        : ptr(a_rhs.ptr)
    {
        if (ptr != nullptr) {
            ptr->AddRef();
        }
    }

    ~FormatPtr_e43020()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }
};

struct RunDesc_e43020
{
    std::size_t pos00;
    std::size_t len08;
    FormatPtr_e43020 fmt10;

    RunDesc_e43020(std::size_t a_pos, std::size_t a_len, const FormatPtr_e43020& a_fmt)
        : pos00(a_pos)
        , len08(a_len)
        , fmt10(a_fmt)
    {
    }
};

struct RunList_e43020
{
    std::uint64_t field00;

    void ShiftRuns(std::size_t a_pos, std::size_t a_len);
    void SetFormat(const RunDesc_e43020& a_desc);
};

struct Paragraph_e43020
{
    std::uint64_t fields00[4];
    RunList_e43020 runs20;
    std::uint64_t fields28[3];
    std::uint32_t field40;
    std::uint16_t modCounter44;

    wchar_t* InsertSpace(void* a_alloc, std::size_t a_pos, std::size_t a_len);
    void OnModified();
};

void Functione43020(
    Paragraph_e43020* a_para,
    void* a_alloc,
    const wchar_t* a_str,
    std::size_t a_pos,
    std::size_t a_len,
    Format_e43020* a_fmt);  // compared: 0xe43020
