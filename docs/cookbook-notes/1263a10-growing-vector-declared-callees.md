# 0x1263a10 std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Assign_range<const Element13f4660*>

<!-- tags: wall/inlining, construct/vector, construct/allocation -->

- Function: 0x1263a10 std::vector<Element13f4660, GrowthAllocator<Element13f4660>>::_Assign_range<const Element13f4660*>
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: inlining
- Best score: full pass
- Attempts: 1

## What differed

The Bethesda.net library uses the compiler's own `std::vector` with its own allocator. The image keeps some of the
vector's internal functions as functions of their own (`_Buy`, `_Ucopy`, `_Destroy_range`, `_Xlength`) and expands the
rest. Which ones stay calls depends on the item type and on other code of the original file, so a unit that only
instantiates the vector expands too much.

## Spellings tried that did not help

- An item with declared-only copy functions: the vector's small functions were still expanded around those calls.

## Spelling that fixed it

Instantiate the one function that is compared, and declare an explicit specialization without a body for each internal
function that the image calls. The compiler then emits a call and no body:

```cpp
template <>
void std::_Destroy_range(Item*, Item*, GrowthAllocator<Item>&);
template <>
template <>
Item* std::vector<Item, GrowthAllocator<Item>>::_Ucopy<const Item*>(const Item*, const Item*, Item*);

template void std::vector<Item, GrowthAllocator<Item>>::_Assign_range<const Item*>(
    const Item*, const Item*, std::forward_iterator_tag);
```

- `_Ucopy`, `_Emplace_reallocate` and `_Assign_range` are member templates, so a specialization needs `template <>` twice.
- `emplace_back` cannot be declared that way because its return type is deduced. `extern template decltype(auto)
  std::vector<Item, GrowthAllocator<Item>>::emplace_back<>();` keeps it a call.
- If a call passes one more zero argument than `_Copy_unchecked` takes, the callee is `_Copy_unchecked1`, whose last
  parameter is an empty tag.
- An implicit item destructor that is too large to expand is called through a helper that takes a flag. Declare the
  destructor when the image calls the plain one.
- `resize` was not solved: its work is in the private `_Resize`, a template over a lambda, and instantiating `resize`
  also emits `resize` itself, which the image does not have as a function.
