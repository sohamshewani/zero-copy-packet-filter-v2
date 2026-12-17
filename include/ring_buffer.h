```cpp
#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#include <cstdint>
#include <vector>
#include <stdexcept>

class RingBuffer {
public:
    RingBuffer(size_t capacity) : buffer_(capacity), head_(0), tail_(0), size_(0) {}

    void write(const uint8_t& packet) {
        if (size_ == buffer_.size()) {
            throw std::runtime_error("Ring buffer is full");
        }
        buffer_[(head_ + size_) % buffer_.capacity()] = packet;
        ++size_;
    }

    size_t size() const {
        return size_;
    }

    size_t capacity() const {
        return buffer_.capacity();
    }

private:
    std::vector<uint8_t> buffer_;
    size_t head_;
    size_t tail_;
    size_t size_;
};

#endif // RING_BUFFER_H
``