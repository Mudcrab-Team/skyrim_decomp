// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compiler's standard header templates; the instantiation is ours.
// SPDX-License-Identifier: CC0-1.0
// std::_Destroy_range: GUESS(low); the standard library template that the image has as a function of its own
#pragma once

// The image's library looks built without exception handling (a guess); this comes before the includes.
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <string>
#include <vector>

// The image has these steps of the library as functions of their own: the allocation request at 0x10ec50
// and the move of a range into raw storage at 0x10f060.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
extern template std::string* std::vector<std::string>::_Umove(std::string*, std::string*, std::string*);

namespace std
{
    // Destroys a range of items; the image has it as a function of its own.
    template <class _Alloc>
    void _Destroy_range(typename allocator_traits<_Alloc>::pointer, typename allocator_traits<_Alloc>::pointer, _Alloc&);  // callee at 0x10ea70
}
