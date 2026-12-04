// ===== 8008b708 FUN_8008b708 =====

void FUN_8008b708(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) break;
    puVar2 = (undefined4 *)*puVar3;
    piVar4 = (int *)puVar3[2];
    uVar1 = piVar4[0x24];
    puVar3 = puVar2;
    if ((uVar1 & 5) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 0x400) == 0) {
          if ((uVar1 & 0x3800) == 0) {
            if ((uVar1 & 0x40) != 0) {
              FUN_800f3cf0((int)piVar4);
            }
          }
          else {
            piVar4[0x2c] = 0;
            uVar1 = piVar4[0x24];
            if ((uVar1 & 0x800) == 0) {
              if ((uVar1 & 0x1000) == 0) {
                if ((uVar1 & 0x2000) != 0) {
                  piVar4[0x2b] = 3;
                }
              }
              else {
                piVar4[0x2b] = 2;
              }
            }
            else {
              piVar4[0x2b] = 1;
            }
          }
        }
        else {
          piVar4[0x2c] = 0;
        }
      }
      else {
        FUN_800d1928((int)piVar4);
        (**(code **)(*piVar4 + 0x68))(piVar4);
      }
    }
    else {
      (**(code **)(*piVar4 + 0x68))(piVar4);
      if ((piVar4[0x24] & 0x400U) != 0) {
        piVar4[0x51] = 0;
      }
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(*(int *)puVar3[2] + 0x50))();
    puVar3 = puVar2;
  }
  return;
}
