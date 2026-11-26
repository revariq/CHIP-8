#include <iostream>
#include <cstdint>
#include <array>

struct Chip8
{
    // 16 general-purpose registers
    uint8_t V[16]{};

    // Index register
    uint16_t I = 0;

    // Program counter
    uint16_t PC = 0x200;

    // Stack
    uint16_t stack[16]{};
    uint8_t SP = 0;

    // Memory: 4096 bytes
    uint8_t memory[4096]{};

    // Display: 64 x 32 pixels
    uint8_t display[64 * 32]{};

    // Keyboard: 16 keys
    uint8_t keypad[16]{};

    // Timers
    uint8_t delayTimer = 0;
    uint8_t soundTimer = 0;
};

int main()
{
Chip8 machine;

machine.V[0] = 10;
machine.V[1] = 5;

machine.V[0] += machine.V[1];
    return 0;
std::cout << machine.V[2] << std::endl;
}