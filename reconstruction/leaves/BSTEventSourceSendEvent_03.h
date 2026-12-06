// Source exposure: binary-analysis
// BSTEventSourceSendEvent_03: GUESS(low); standin BSTEventSource<E>::SendEvent shard
#pragma once

#include <cstdint>
#include <intrin.h>

struct BSTEventSourceSendEvent_03 {};

namespace BSTEventSourceSendEvent_03_ns {

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

struct Lock {
    std::uint32_t owner;
    std::uint32_t count;
    void Unlock() {
        _mm_lfence(); // Acquire load fence before owner check
        if (owner == GetCurrentThreadId()) {
            if (count == 1) {
                owner = 0;
                _mm_mfence(); // Full memory fence before releasing lock
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&count), 0, 1); // Atomic unlock transition from depth one
            } else {
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&count)); // Atomic decrement of reentrant lock depth
            }
        }
    }
};

struct Guard {
    Lock* lock;
    explicit Guard(Lock&) noexcept;
    ~Guard() {
        if (lock) {
            lock->Unlock();
        }
    }
};

struct ArrayBase {
    unsigned size;
    void Move(void*, unsigned, unsigned, unsigned, unsigned);
};

template <class T>
struct ArrayStorage {
    T* data;
    unsigned capacity;
};

template <class T>
struct LockedArray : ArrayStorage<T>, ArrayBase {
    struct iterator {
        T* cur;
        iterator(T* p) : cur(p) {}
        T& operator*() const { return *cur; }
        iterator& operator++() { ++cur; return *this; }
        bool operator!=(const iterator& o) const { return cur != o.cur; }
    };
    iterator begin() { if (this->size) return iterator(this->data); return iterator(nullptr); }
    iterator end() { return this->size ? iterator(this->data + this->size) : iterator(nullptr); }
    unsigned Find(const T& value) const {
        unsigned found = ~0u;
        unsigned count = this->size;
        for (unsigned i = 0; i < count; ++i) {
            if (found != ~0u) break;
            auto* entries = this->data;
            const unsigned index = i;
            if (entries[index] == value) found = index;
        }
        return found;
    }
    void Push(const T& value);
    void Erase(unsigned index, unsigned amount = 1) {
        unsigned remaining = this->size - index - amount;
        unsigned moved = remaining < amount ? remaining : amount;
        Move(this->data, index, this->size - moved, moved, sizeof(T));
        this->size -= amount;
    }
    void Clear() { if (this->data) this->size = 0; }
};

template <class E>
class EventSource;

template <class E>
struct Sink {
    virtual ~Sink();
    virtual unsigned ProcessEvent(const E*, EventSource<E>*) = 0;
};

template <class E>
class EventSource {
public:
    LockedArray<Sink<E>*> sinks;
    LockedArray<Sink<E>*> pendingRegisters;
    LockedArray<Sink<E>*> pendingUnregisters;
    Lock lock;
    bool notifying;
    void SendEvent(const E* event);
};

struct Event_5d4e30;
struct Event_5d61c0;
struct Event_62f530;
struct Event_646e80;
struct Event_6629f0;
struct Event_6bedf0;
struct Event_6bf030;
struct Event_6bf270;
struct Event_6bf4b0;
struct Event_6bf6f0;
struct Event_6bf930;
struct Event_6bfb70;
struct Event_6bfdb0;
struct Event_6bfff0;
struct Event_6c0230;
struct Event_6c0470;
struct Event_6c7440;
struct Event_6d0c70;
struct Event_6d0eb0;
struct Event_6d10f0;

} // namespace BSTEventSourceSendEvent_03_ns
