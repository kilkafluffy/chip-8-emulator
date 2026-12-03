#include <iostream>
#include <cstdint>
#include <fstream>
using namespace std;


int main()
{

    uint16_t memory[4096] = {0};
    uint16_t index = 0x200;
    uint16_t opcode = (memory[index] << 8) | memory[index +1];

    char mem;
    ifstream bin("ibm.ch8", ios::binary);

    if (!(bin.is_open())) {
        cout << "Файл не открылся";
        return 2;
    }

    while(bin.read(reinterpret_cast<char*>(&mem), sizeof(mem))) {
        memory[index] = static_cast<uint16_t>(mem);
        index++;
    }

    for (int i = 554; i < index; i++) {
        //cout <<static_cast<uint16_t>(memory[i]);
        for (int bit = 7; bit >= 0; bit--) {

            // Сдвигаем байт и проверяем конкретный бит через маску & 1
            if ((memory[i] >> bit) & 1) {
                cout << "*"; // Если бит равен 1 — рисуем пиксель
            } else {
                cout << " "; // Если бит равен 0 — рисуем пустоту
            }
        }

        // В файле IBM Logo каждая строка картинки состоит из 2 байт (16 пикселей).
        // Поэтому делаем перенос строки каждый четный байт.
  //      if (i % 2 != 0) {
    //        cout;
      //  }
      }

    return 0;
}
