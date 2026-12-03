// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none declared; tools/check_origin.py reports none above its threshold (0.75)
// at CommonLibSSE-NG b93280e, powerof3/CommonLibSSE 654e55f and momusdigital/fnv_decomp 91e1b6e8.
//   BSPointerHandleManagerInterface, GetHandle, BSPointerHandle   COMMUNITY (unverified)
//   CreateRefHandle   COMMUNITY (NG include/RE/Offsets.h, a free function id); parameter types GUESS
//   kNullHandle       GUESS: a 32-bit global in .data, no community name; the value stored when the
//                     object is non-null and its flag bits are clear. Its meaning is not established.
//   Actor::flags      GUESS: the 32-bit word at offset 0x28 tested against mask 0x3ff.
#pragma once

#include <cstdint>
#include <intrin.h>

template <class T>
struct BSPointerHandle {
    // User-provided special members make the type non-trivially copyable, so it is returned
    // through a hidden pointer as in the image (NG declares comparable constructors).
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : native_handle(a_rhs.native_handle) {}

    std::uint32_t native_handle;  // left uninitialised by the default constructor
};

class TESForm {
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];
};

class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    union {
        volatile long refCount;
        std::uint32_t flags;  // 0x08 (0x28 in Actor)
    };

    void IncRefCount() {
        _InterlockedIncrement(&refCount);  // atomic reference count increment
    }

    void DecRefCount() {
        long count = _InterlockedExchangeAdd(&refCount, -1) - 1;  // atomic reference count decrement
        if ((count & 0x3ff) == 0) {
            DeleteThis();
        }
    }
};

class Actor : public TESForm, public BSHandleRefObject {
public:
};

template <class T>
class NiPointer {
public:
    NiPointer& operator=(T* a_rhs) {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

struct HandleEntry {
    std::uint32_t flags;
    BSHandleRefObject* object;
};

extern HandleEntry g_handleTable[];

struct BSPointerHandleManager;

extern std::uint32_t kNullHandle;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_ptr);

template <class T, class Manager>
class BSPointerHandleManagerInterface {
public:
    using value_type = T;

    static BSPointerHandle<T> GetHandle(T* a_ptr);
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_smartPointerOut);
};
