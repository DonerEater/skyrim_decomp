// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG, reduced or adjusted to what the compared functions need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::LocationTree: EXE_RTTI; the image's type descriptor places it in an unnamed namespace of BSResource
// BSResource, BSResource::Location, BSResource::ErrorCode, ErrorCode::kNone, ErrorCode::kNotExist, ErrorCode::kInvalidPath, ErrorCode::kFileError, BSResource::Stream, BSResource::AsyncStream, BSResource::LocationTraverser, BSResource::Info, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Location::~Location, Location::DoMount, Location::DoUnmount, Location::DoCreateStream, Location::DoCreateAsyncStream, Location::DoTraversePrefix, Location::DoGetInfo1, Location::DoGetInfo2, Location::DoDelete, Location::DoGetName, Location::DoQBufferHint, Location::DoGetMinimumAsyncPacketSize, Location::mounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocationTree::DoCreateStream, LocationTree::DoCreateAsyncStream, LocationTree::DoTraversePrefix, LocationTree::DoGetInfo1, LocationTree::DoGetInfo2, LocationTree::lhs, LocationTree::rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Location::CreateStream, Location::CreateAsyncStream, Unmount: GUESS(low)
// Location::DoGetInfo2 takes two parameters in this image, unlike the community declaration: the slot 7 bodies forward only a path and an Info
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_d_f4.cpp:217 resembles Location::~Location (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_d_o2.cpp:837 resembles Location::Unmount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_f_o2.cpp:106 resembles Location::CreateStream (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class BSTSmartPointer;

namespace BSResource
{
    class AsyncStream;
    class LocationTraverser;
    class Stream;
    struct Info;

    // The result of a resource operation.
    enum class ErrorCode : std::int32_t
    {
        kNone = 0,
        kNotExist = 1,
        kInvalidPath = 2,
        kFileError = 3
    };

    // A place resources can be found in.
    class Location
    {
    public:
        virtual ~Location() { Unmount(); }  // 00
        virtual ErrorCode DoMount();  // 01
        virtual void      DoUnmount();  // 02
        virtual ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) = 0;  // 03
        virtual ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly);  // 04
        virtual ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) = 0;                  // 05
        virtual ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location);                       // 06
        virtual ErrorCode DoGetInfo2(const char* a_path, Info& a_info);                                              // 07
        virtual ErrorCode DoDelete(const char* a_path);                                                              // 08
        virtual const char* DoGetName() const;                                                                       // 09
        virtual std::uint32_t DoQBufferHint() const;                                                                 // 0A
        virtual std::uint32_t DoGetMinimumAsyncPacketSize() const;                                                   // 0B

        // Unmounts the location if it is mounted.
        inline void Unmount()
        {
            if (mounted) {
                DoUnmount();
            }
        }

        // Opens a stream, rejecting a missing path first.
        inline ErrorCode CreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly)
        {
            if (a_path) {
                return DoCreateStream(a_path, a_stream, a_location, a_readOnly);
            }
            return ErrorCode::kInvalidPath;
        }

        // Opens an asynchronous stream, rejecting a missing path first.
        inline ErrorCode CreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly)
        {
            if (a_path) {
                return DoCreateAsyncStream(a_path, a_out, a_location, a_readOnly);
            }
            return ErrorCode::kInvalidPath;
        }

        bool mounted;  // 08
    };
    static_assert(sizeof(Location) == 0x10, "Location size");

    // Two locations searched in order: the second is asked when the first does not succeed.
    struct LocationTree : public Location
    {
        ErrorCode DoCreateStream(const char* a_path, BSTSmartPointer<Stream>& a_stream, Location*& a_location, bool a_readOnly) override;  // 03, compared: 0xed16b0
        ErrorCode DoCreateAsyncStream(const char* a_path, BSTSmartPointer<AsyncStream>& a_out, Location*& a_location, bool a_readOnly) override;  // 04, compared: 0xed13b0
        ErrorCode DoTraversePrefix(const char* a_path, LocationTraverser& a_traverser) override;                  // 05, compared: 0xed1f20
        ErrorCode DoGetInfo1(const char* a_path, Info& a_info, Location*& a_location) override;                   // 06, compared: 0xed1c20
        ErrorCode DoGetInfo2(const char* a_path, Info& a_info) override;                                          // 07, compared: 0xed1bc0

        Location* lhs;  // 10
        Location* rhs;  // 18
    };
    static_assert(offsetof(LocationTree, lhs) == 0x10, "lhs offset");
    static_assert(sizeof(LocationTree) == 0x20, "LocationTree size");
}
