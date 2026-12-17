```cpp
#include "packet_filter.h"
#include "ring_buffer.h"
#include "window_controller.h"

#include <iostream>
#include <vector>

int main() {
    try {
        RingBuffer buffer(1024);
        WindowController controller;
        PacketFilter packet_filter(buffer, controller);

        std::vector<uint8_t> packets = {1, 2, 3, 4, 5};
        packet_filter.processPackets(packets);

        std::cout << "Number of packets processed: " << buffer.size() << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error in main: " << e.what() << std::endl;
    }
    return 0;
}
``