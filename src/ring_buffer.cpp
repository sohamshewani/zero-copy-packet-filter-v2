```cpp
#include "ring_buffer.h"

RingBuffer::RingBuffer(size_t capacity) : buffer_(capacity), head_(0), tail_(0), size_(0) {}

void RingBuffer::write(const uint8_t& packet) {
    if (size_ == buffer_.size()) {
        throw std::runtime_error("Ring buffer is full");
    }
    buffer_[(head_ + size_) % buffer_.capacity()] = packet;
    ++size_;
}

size_t RingBuffer::size() const {
    return size_;
}

size_t RingBuffer::capacity() const {
    return buffer_.capacity();
}
``