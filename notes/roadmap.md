joshstd/
├── .git/                        ✅ exists (git's history, hidden)
├── .gitignore                   ✅ exists
├── README.md                    what it is, results, how to build
├── CMakeLists.txt               ✅ exists (empty) build recipe
│
├── include/                     ✅ exists
│   └── joshstd/                 ✅ exists
│       ├── vector.hpp           ✅ exists (empty) 1. dynamic array
│       ├── unique_ptr.hpp       2. single-owner smart pointer
│       ├── shared_ptr.hpp       3. ref-counted smart pointer
│       ├── hash_map.hpp         4. open-addressing hash map
│       ├── pool_allocator.hpp   5. fixed-size block allocator
│       ├── thread_pool.hpp      6. worker threads + task queue
│       └── spsc_queue.hpp       7. lock-free single-producer queue
│
├── tests/                       ✅ exists
│   ├── test_vector.cpp          ✅ exists (empty)
│   ├── test_unique_ptr.cpp
│   ├── test_shared_ptr.cpp
│   ├── test_hash_map.cpp
│   ├── test_pool_allocator.cpp
│   ├── test_thread_pool.cpp
│   └── test_spsc_queue.cpp
│
├── bench/                       added at vector v7
│   ├── bench_vector.cpp         yours vs std::vector
│   ├── bench_hash_map.cpp       yours vs std::unordered_map
│   ├── bench_pool_allocator.cpp yours vs new/delete
│   └── bench_spsc_queue.cpp     yours vs mutex queue
│
├── notes/   learning log 
|   └──roadmap.md                general file structure
|   └──resources.md              what to use and from where
│   ├── vector.md                what you built, what broke, why
│   ├── smart_pointers.md
│   ├── hash_map.md
│   ├── pool_allocator.md
│   └── concurrency.md
│
└── build/                       made by cmake, ignored by git

