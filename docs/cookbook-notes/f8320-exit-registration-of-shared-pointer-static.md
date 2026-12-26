# 0xf8320 noSession (initializer)

<!-- tags: method/binding, construct/destructor -->

- Function: 0xf8320 noSession (initializer)
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: pass on the first compare
- Attempts: 1

## What differed
Nothing differed; this records a shape. A file-scope `std::shared_ptr` that starts empty is constant initialized, so
its dynamic initializer constructs nothing and only registers the teardown with `atexit`. That initializer has the
size and masked hash of two unrelated shapes: the teardown of a global with one out-of-line destructor, and a member
function that forwards one global to a callee. The hash cannot tell the three apart, so a unit written for either
of the others passes the CI hash with the wrong meaning.

## Spellings tried that did not help
- One stand-in struct around a `std::shared_ptr<void>` for each teardown. It matches, but review refused it: nothing
  showed a type or a use of the static.

## Spelling that fixed it
Look for the type in the few copies that are read. These statics come in pairs, 0x10 apart, and the pair repeats once per
source file: two constants defined in a header, so most copies are never read. The copies that are read are
compared with the result of a lookup, and the lookup gives the type. Declare both constants once, in a shared header,
and give each source file one unit with its two initializers and two teardowns.

```cpp
static const std::shared_ptr<ServiceSession>      noSession;
static const std::shared_ptr<AccountOwner1308620> noAccount;
```

Check each member yourself: the function an initializer registers must be the teardown listed beside it. `compare` does
not check this. With another teardown's address on the teardown's own `CI hash` line, the initializer still passed.
