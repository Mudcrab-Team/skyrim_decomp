# 0xd14d00 GHashSetBase::SetRawCapacity

<!-- tags: wall/inlining, construct/allocation, method/diagnostic -->

- Function: 0xd14d00 GHashSetBase::SetRawCapacity
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: exact on one host for the grow functions of 40 tables, from one template
- Attempts: about 20 ways to instantiate the members

## What differed

The grow function of a Scaleform hash table calls the insert, the clean-up and the destructor of the same table. Which of them it calls and
which it holds as inlined copies depends on what else the file uses. Instantiating the compared members one by one made the insert disappear
into the grow function, or the clean-up appear as a call.

## Spellings tried that did not help

Explicit instantiation of the base members in many combinations, and a helper function that uses them.

## Spelling that fixed it

Instantiate only `Add` of the container (`GHash` or `GHashSet`), the member that the game itself calls. The insert and the grow function follow
from it. If the grow function in the image calls the table's own `Clear` or its destructor, instantiate that container member too. The listing
decides this; nothing has to be guessed.

Four details of the template matter for all tables:

- the loop that marks new entries as unused has a signed index and tests for inequality;
- the byte hash multiplies by 65599 (the shifted form changes what is inlined);
- a node needs a written copy constructor, because a generated one moves plain nodes in one piece;
- the recipe is the one without exception handling.
