// Source exposure: mixed (binary-analysis, community-headers).
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT.
// Array storage, indexed search, append and removal reconstructed from the selected build.
// LockedArray_1596c70, Sink, Event, ArrayFunctor, ArrayStorage, ArrayIterator, ArrayBase, Lock, Guard: GUESS(low) STANDIN
// Add, Remove, Push, CopyRange, Find, At, Erase, EraseExternal, Reserve, Move, Allocate, Reallocate, Deallocate, Unlock: GUESS(low)
// data, capacity, size, array, owner, count, entries, index, position, sinks, pendingRegisters, pendingUnregisters, lock, notifying, ProcessEvent: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
namespace p117_1596c70 {
struct Event;
class LockedSource_F063_1596c70;
struct Sink { virtual ~Sink(); virtual unsigned ProcessEvent(const Event*, LockedSource_F063_1596c70*)=0; };
struct ArrayFunctor {
 virtual bool Allocate(unsigned,unsigned);
 virtual bool Reallocate(unsigned,unsigned,unsigned,unsigned,unsigned);
 virtual void Deallocate();
 virtual ~ArrayFunctor() {}
 void* array;
 explicit ArrayFunctor(void* object) : array(object) {}
};
struct ArrayBase { unsigned size; void Move(void*,unsigned,unsigned,unsigned,unsigned); unsigned Reserve(ArrayFunctor&&,unsigned,unsigned); };
template<class T> struct ArrayStorage { T* data; unsigned capacity; };
template<class T> struct ArrayIterator {
 T* entries; unsigned index;
 ArrayIterator(const ArrayStorage<T>& array,unsigned position) : entries(array.data), index(position) {}
 T& operator*() const { return entries[index]; }
};
template<class T> inline void CopyRange(T* destination,const T* source,unsigned count) { for(unsigned i=0;i<count;++i) destination[i]=source[i]; }
template<class T> struct LockedArray_1596c70 : ArrayStorage<T>, ArrayBase {
 // Element access goes through an index iterator that captures the buffer, then the position.
 // A direct `data[index]` subscript lets the search loop become a running byte offset (measured).
 T& At(unsigned index) const { return *ArrayIterator<T>(*this,index); }
 unsigned Find(const T& value) const {
  unsigned found=~0u; unsigned count=this->size;
  for(unsigned i=0;i<count;++i) { if(found!=~0u) break; if(At(i)==value) found=i; }
  return found;
 }
 // Append: reserve one slot, copy the element through the range helper, return its index (~0u if none).
 unsigned Push(const T& value) {
  unsigned index=Reserve(ArrayFunctor(this),this->capacity,sizeof(T));
  if(index!=~0u) CopyRange(this->data+index,&value,1u);
  return index;
 }
 void Erase(unsigned index,unsigned amount=1) {
  unsigned remaining=this->size-index-amount;
  unsigned moved=remaining<amount?remaining:amount;
  Move(this->data,index,this->size-moved,moved,sizeof(T)); this->size-=amount;
 }
 void EraseExternal(unsigned,unsigned);
 T* begin() { return this->size?this->data:nullptr; }
 T* end() { return this->size?this->data+this->size:nullptr; }
 void Clear() { if(this->data) this->size=0; }
};
static_assert(sizeof(LockedArray_1596c70<Sink*>)==0x18,"pointer array stride");
}
