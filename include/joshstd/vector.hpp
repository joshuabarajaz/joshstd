#pragma once //acts same as ifndef def...
#include <cstddef> //for size_t
namespace joshstd{ //avoid naming collisions

template <typename T> //makes vector a template

class vector {
private:
    T* data_; //points to the first element of buffer
    std::size_t size_; //how many elements are in use
    std::size_t capacity_; //how many slots are allocated

    //private so a user cannot break the vector
    // ex.) size_t = 100 with no memory allocated

public:
    vector() noexcept : data_(nullptr), size_(0), capacity_(0) {}
    //default constructor
    //no except promises this function can never thro an exception

    ~vector() {delete[] data_;}
    //runs automatically when vector goes out of scope or explicitly deleted

    vector(const vector&) = delete; // copy constructor
    vector& operator=(const vector&) = delete; //copy assignment
    //setting function = delete forbids this function from being called,
    //calling this function would be a compilation error
    //this blocks copying until a real copy is written


    std::size_t size() const noexcept { return size_;}
    std::size_t capacity() const noexcept { return capacity_;}
    //const after the function means the function does not change
    //the object, so it can be called on a const vector

    bool empty() const noexcept {
        return size_ ? false : true;
    }

    
};

} //namespace joshstd