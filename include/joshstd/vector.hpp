#pragma once       // acts same as ifndef def...
#include <cstddef> //for size_t
#include <iostream>
#include <utility>

namespace joshstd { // avoid naming collisions

template <typename T> // makes vector a template

class vector {
  private:
    T *data_;              // points to the first element of buffer
    std::size_t size_;     // how many elements are in use
    std::size_t capacity_; // how many slots are allocated
  public:
    vector() noexcept : data_(nullptr), size_(0), capacity_(0) {
    } // default constructor

    vector(std::size_t count, const T &value)
        : data_(nullptr), size_(0), capacity_(0) {
        reserve(count);
        for (std::size_t i = 0; i < count; i++) {
            data_[i] = value;
        }
        size_ = count;
    }

    ~vector() {
        delete[] data_;
    } // destructor
    // note that we are missing move constructor move assignment
    vector(const vector &) = delete;            // copy constructor
    vector &operator=(const vector &) = delete; // copy assignment

    std::size_t size() const noexcept {
        return size_;
    }
    std::size_t capacity() const noexcept {
        return capacity_;
    }

    bool empty() const noexcept {
        return size_ ? false : true;
    }

    void reserve(std::size_t new_cap) {
        if (capacity_ < new_cap) {
            T *temp = new T[new_cap];
            for (std::size_t i = 0; i < size_; i++) {
                temp[i] = std::move(data_[i]);
            }
            delete[] data_;
            capacity_ = new_cap;
            data_ = temp;
        }
    }

    void push_back(const T &value) {
        if (size_ == capacity_) {
            // grow one if empty, else double
            if (!size_) {
                reserve(1);
            } else {
                reserve(size_ * 2);
            }
        }
        data_[size_] = value;
        ++size_;
    }

    T &operator[](std::size_t i) {
        return data_[i]; // returns the element itself
    }
    const T &operator[](std::size_t i) const {
        // const after the member function states the function
        // will not modify the original object in the class
        return data_[i];
    } // we are returning the dereferenced object, so we actually bind
    // the reference to the object
};

} // namespace joshstd