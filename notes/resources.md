With Meyers and Josuttis already on your shelf, you need almost nothing else. Here's the minimum set.

The core kit (everything besides your two books is free)

Resource	What it covers
Josuttis (owned)	What each container and utility promises, and how it behaves
Meyers, Effective Modern C++ (owned)	Move semantics, noexcept, smart pointers, the concurrency API
cppreference.com	The exact rules for anything in C++11 or later
Compiler Explorer (godbolt.org)	Seeing what your code compiles to
Sanitizers + CMake	Already built into clang, nothing to buy
Google Benchmark	Free library for your bench/ files

Which resource goes with each component

#	Component	Josuttis	Meyers items	Free extra
1	vector	The vector section (capacity, reallocation)	14 (noexcept), 17 (which special functions the compiler generates), 23–25 (move and forward)	cppreference std::vector
2	unique_ptr	The smart pointers section	18	cppreference std::unique_ptr
3	shared_ptr	The smart pointers section	19–21 (shared_ptr, weak_ptr, make_shared)	cppreference std::atomic for the thread-safe count
4	hash_map	The unordered containers section	none	Matt Kulukundis's CppCon 2017 hash table talk (YouTube)
5	pool_allocator	The allocators chapter	none	cppreference "placement new"
6	thread_pool	The concurrency chapter	35–40 (threads, futures, std::atomic)	cppreference std::condition_variable
7	spsc_queue	The concurrency chapter (atomics)	40	Herb Sutter's "atomic<> Weapons" talk (YouTube)

One optional purchase: C++ Concurrency in Action (Williams), for components 6 and 7 only. Josuttis, Meyers, and the Sutter talk can get you through those two. Williams makes the lock-free queue much easier to get right. Wait until May to decide, since you won't reach those components until then, and check GT's library first.