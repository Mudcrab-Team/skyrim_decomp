// Source exposure: binary-analysis
// BSTEventSourceSendEvent_01: GUESS(low); standin BSTEventSource<E>::SendEvent shard
#pragma once

#include <cstdint>
#include <intrin.h>

struct BSTEventSourceSendEvent_01 {};

namespace BSTEventSourceSendEvent_01_ns {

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

struct Event_1d6b10;
struct Event_1da520;
struct Event_1eef20;
struct Event_2411a0;
struct Event_2413e0;
struct Event_241620;
struct Event_241860;
struct Event_24aa30;
struct Event_280990;
struct Event_285ab0;
struct Event_28e820;
struct Event_29d060;
struct Event_2fa750;
struct Event_2fa990;
struct Event_2fabd0;
struct Event_2fae10;
struct Event_2fb050;
struct Event_2fb290;
struct Event_2fb4d0;
struct Event_31be40;

} // namespace BSTEventSourceSendEvent_01_ns
