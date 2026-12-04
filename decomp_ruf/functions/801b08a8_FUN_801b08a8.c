// ===== 801b08a8 FUN_801b08a8 =====

undefined4 FUN_801b08a8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float local_18;
  float local_14;
  float local_10;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar1 = 0;
  }
  else if (DAT_805706e8 == 7) {
    if (param_1[0x98] == 0) {
      uVar1 = 0;
    }
    else {
      puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return 0;
        }
        piVar4 = (int *)puVar3[2];
        puVar3 = (undefined4 *)*puVar3;
      } while (piVar4[0x21] != 0x1f41);
      if (piVar4[0x2f] == 0) {
        local_10 = FLOAT_80575b78;
        local_14 = FLOAT_80575b78;
        local_18 = FLOAT_80575b78;
        iVar2 = (**(code **)(*piVar4 + 0x34))(piVar4,&local_18,0xd3,&DAT_804890c8);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          param_1[0x21] = (int)local_18;
          param_1[0x22] = (int)local_14;
          param_1[0x23] = (int)local_10;
          param_1[1] = (int)local_18;
          param_1[2] = (int)local_14;
          param_1[3] = (int)local_10;
          (**(code **)(*piVar4 + 0x2c))(piVar4);
          (**(code **)(*param_1 + 0x24))(param_1);
          piVar4[0x2f] = (int)param_1;
          uVar1 = 1;
        }
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
