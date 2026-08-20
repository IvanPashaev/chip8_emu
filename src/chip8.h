#include <stdint.h>

typedef struct {
    uint8_t  memory[4096];          // 4 КБ оперативной памяти
    uint8_t  V[16];                 // 16 8-битных регистров общего назначения (V0-VF)
    uint16_t I;                     // 16-битный индексный регистр для адресов памяти
    uint16_t pc;                    // Указатель на текущую команду (Program Counter)
    uint16_t stack[16];             // Стек для хранения адресов возврата из подпрограмм
    uint8_t  sp;                    // Указатель стека (Stack Pointer)
    uint8_t  delay_timer;           // Таймер задержки (60 Гц)
    uint8_t  sound_timer;           // Звуковой таймер (60 Гц)
    uint8_t  display[64 * 32];      // Монохромный экран (разрешение 64x32 пикселя)
    uint8_t  keypad[16];            // Состояние клавиш
} chip8;