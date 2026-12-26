# 0x8d1150 CombatBehaviorCastShout::Enter

<!-- tags: method/diagnostic, construct/float, wall/register-schedule, abi/exception -->

- Function: 0x8d1150 CombatBehaviorCastShout::Enter
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 649/649 (aligned_matching_bytes)
- Attempts: 2

## What differed

This function and most others between 0x80bdc0 and 0x8d42a0 begin with the same steps: take the running behavior thread, go to its combat
controller, name the attacker or the target either by handle or by a cached pointer, then hold that actor. Drafts had the right
statements but another order of the first loads, another number of locals, or float operations in another order. At the end all code bytes
of 0x8d1150 were equal and only the exception table had one unwind state too many.

## Spellings tried that did not help

- An early `return` inside the scope of the actor lock: equal code, one more unwind state (also 0x856ce0 and 0x882350).
- One lock class for all callers: some functions need the handle by value and others by reference.
- Direct use of the thread-local pointer in each statement: the first loads come in another order.

## Spelling that fixed it

- One result variable and one end of the function while an actor lock is alive.
- The thread goes through a named local inside a small getter:

```cpp
inline CombatController* CurrentController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}
```

- Settings are objects of the class `Setting` that are read with `GetFloat()`, not plain `extern float` values.
- Many combat behaviors match only with the fast float recipe (`o2-fpfast`), while combat inventory code and most magic casters here match
  with the default one. Try the other recipe before changing the source.
- The actor is held by a lock class with a constructor. The form that takes the handle by reference goes to the second copy of the lookup
  (0x17ebe0).
- A distance test is a small proxy that keeps the squared distance and an offset and squares the range in its comparison. Inside of it,
  `return !(a >= b);` and `return a < b;` can give different code.
- `NiPoint3` needs a copy constructor written by hand; with the implicit one, whole points are copied in other steps.
- A time stamp member whose class has a converting constructor loads its constant first. A plain float stores the constant directly.
- A smart pointer without a constructor is initialized with braces, not assigned afterwards: otherwise its scope starts one instruction too
  early in the exception table (0x8c7060).
