#include <snes.h>

#include "../sprites/ship.pic.c"
#include "../sprites/ship.pal.c"

int main(void) {
    consoleInit();

    setMode(1,0);
    bgSetDisable(0);
    bgSetDisable(1);
    bgSetDisable(2);
    setBrightness(0xF);
    
  

    oamInit();
    dmaCopyCGram(ship_pal, 0, 32);
    dmaCopyVram(ship_pic, 0x0000, sizeof(ship_pic));
    oamSet(0,120,104,3,0,0,0,0);
    oamSetEx(0, OBJ_SMALL, OBJ_SHOW);
    setScreenOn();

    while (1)
    {
        WaitForVBlank();
        oamUpdate();
    }
    return 0;
}