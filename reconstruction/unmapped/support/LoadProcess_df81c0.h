// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: LoadProcess_df81c0::AddDataResource.
// AddNewResourceHandle, rid, handle, node: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// LoadProcess_df81c0::AddDataResource, LoadTaskData, Store_Release, GetBindIndex, Alloc, OverflowAlloc, resData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// AtomicValueBase_df81c0, AtomicPtr_df81c0, ResourceId_df81c0, ResourceData_df81c0, ResourceDataNode_df81c0, DataAllocator_df81c0, Construct_df81c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// loadData: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// ResourceHandle_df81c0, MovieDataDef_df81c0, LoadProcess_df81c0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// RH_Pointer, RH_Index, pResourceNodes, pResourceNodesLast, BindData, TagMemAllocator, AllocMovieDefClass, AddRef, Release, T, p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Value, Id, HType, BindIndex, HandleType, pInterface, hData, DataInterface, Data, pNext, pCurrent, BytesLeft, DefBindingData, pLoadData, ResourceDataCount, pResourceData, newValue, other, size, block: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// unknown000, unknown004, unknown008, unknown010, unknown030, unknown040, unknown358: GUESS(low); unnamed places
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ResourceId_df81c0;
class ResourceHandle_df81c0;
class ResourceData_df81c0;
struct ResourceDataNode_df81c0;
class DataAllocator_df81c0;
class MovieDataDef_df81c0;
class LoadProcess_df81c0;

// A stored value; its store is volatile.
template <class T>
class AtomicValueBase_df81c0
{
  public:
    // Leaves the value as it is.
    AtomicValueBase_df81c0()
    {}
    // Stores the value.
    void Store_Release(T newValue)
    {
        Value = newValue;
    }
    // volatile: evidence: the sibling momusdigital/f4_decomp source declares it volatile for a release store
    volatile T Value;
};

// A stored pointer that starts null.
template <class T>
class AtomicPtr_df81c0 : public AtomicValueBase_df81c0<T*>
{
  public:
    // Starts null.
    AtomicPtr_df81c0() : AtomicValueBase_df81c0<T*>()
    {
        this->Value = 0;
    }
    // The stored pointer.
    operator T*() const
    {
        return this->Value;
    }
};

// Constructs an object of the type at the given memory.
template <class T>
inline T* Construct_df81c0(void* p)
{
    return ::new (p) T;
}

// The id of a resource.
class ResourceId_df81c0
{
  public:
    // Copies the id.
    ResourceId_df81c0(const ResourceId_df81c0& other) : Id(other.Id)
    {}
    unsigned long Id;
};

// The handle that AddNewResourceHandle returns; that function is not reconstructed here.
class ResourceHandle_df81c0
{
  public:
    enum HandleType
    {
        RH_Pointer = 0,
        RH_Index = 1
    };
    // The bind index.
    std::uint32_t GetBindIndex() const
    {
        return BindIndex;
    }
    HandleType HType;
    std::uint8_t unknown004[0x4];
    union
    {
        std::uint32_t BindIndex;
        std::uint64_t unknown008[0x1];
    };
};

// A reference to resource data through its interface.
class ResourceData_df81c0
{
  public:
    class DataInterface
    {
      public:
        virtual ~DataInterface();
        virtual void AddRef(void* handle);
        virtual void Release(void* handle);
    };
    // Starts with no interface and no data.
    ResourceData_df81c0()
    {
        pInterface = 0;
        hData = 0;
    }
    // Takes a reference on the other data, drops the own one and copies both pointers.
    ResourceData_df81c0& operator=(const ResourceData_df81c0& other)
    {
        if (other.pInterface) {
            other.pInterface->AddRef(other.hData);
        }
        if (pInterface) {
            pInterface->Release(hData);
        }
        pInterface = other.pInterface;
        hData = other.hData;
        return *this;
    }
    DataInterface* pInterface;
    void* hData;
};

// A node of the resource data list.
struct ResourceDataNode_df81c0
{
    ResourceData_df81c0 Data;
    std::uint32_t BindIndex;
    AtomicPtr_df81c0<ResourceDataNode_df81c0> pNext;
};

// Block allocator; OverflowAlloc is not reconstructed here.
class DataAllocator_df81c0
{
  public:
    // Takes a block of the size rounded up to a pointer, from the current block when it fits.
    void* Alloc(std::size_t size)
    {
        size = (size + (sizeof(void*) - 1)) & ~(sizeof(void*) - 1);
        if (size <= BytesLeft) {
            void* block = pCurrent;
            pCurrent += size;
            BytesLeft -= size;
            return block;
        }
        return OverflowAlloc(size);
    }
    std::uint8_t* pCurrent;
    std::size_t BytesLeft;
    std::uint8_t unknown010[0x10];

  private:
    void* OverflowAlloc(std::size_t size);
};

// The part of the movie data that loading fills.
class MovieDataDef_df81c0
{
  public:
    struct DefBindingData
    {
        AtomicPtr_df81c0<ResourceDataNode_df81c0> pResourceNodes;
        ResourceDataNode_df81c0* pResourceNodesLast;
    };
    class LoadTaskData
    {
      public:
        ResourceHandle_df81c0 AddNewResourceHandle(ResourceId_df81c0 rid);
        // Constructs an object in a block of the allocator.
        template <class T>
        T* AllocMovieDefClass()
        {
            return Construct_df81c0<T>(TagMemAllocator.Alloc(sizeof(T)));
        }
        std::uint8_t unknown000[0x10];
        DataAllocator_df81c0 TagMemAllocator;
        std::uint8_t unknown030[0xf0];
        DefBindingData BindData;
    };
};

// Partial view of the load process: its load data, a count and the first node.
class LoadProcess_df81c0
{
  public:
    // Makes a handle for rid, appends a data node with resData to the load data list, keeps it as the process's first node when it has none yet, counts it and returns the handle.
    ResourceHandle_df81c0 AddDataResource(ResourceId_df81c0 rid, const ResourceData_df81c0& resData);
    std::uint8_t unknown000[0x38];
    MovieDataDef_df81c0::LoadTaskData* pLoadData;
    std::uint8_t unknown040[0x314];
    std::uint32_t ResourceDataCount;
    std::uint8_t unknown358[0x18];
    ResourceDataNode_df81c0* pResourceData;
};
