
#include <iostream>
#include <cstdint>
#include <array>

struct Chip8
{
    uint8_t V[16]{};
    uint16_t I = 0;
    uint16_t PC = 0x200;

    uint16_t stack[16]{};
    uint8_t SP = 0;

    uint8_t memory[4096]{};
    uint8_t display[64 * 32]{};
    uint8_t keypad[16]{};

    uint8_t delayTimer = 0;
    uint8_t soundTimer = 0;
};

int main()
{
    Chip8 machine;

    machine.V[0] = 10;
    machine.V[1] = 5;

    machine.V[0] += machine.V[1];

    std::cout << "V0 = " << (int)machine.V[0] << std::endl;

    return 0;
}
