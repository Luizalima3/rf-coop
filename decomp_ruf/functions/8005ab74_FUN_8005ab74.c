// ===== 8005ab74 FUN_8005ab74 =====

void FUN_8005ab74(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x2c0) == 0) {
LAB_8005ac14:
    if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
      FUN_8008c9d8(-0x7fb92738,param_3);
    }
    FUN_8005b3c0(param_1,param_2,param_3);
  }
  else {
    if (*(int *)(param_1 + 700) == 0) goto LAB_8005ac14;
    if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
      FUN_8008c9d8(-0x7fb92738,param_3);
    }
    if (DAT_805710ec == 0) {
      FUN_8005b3c0(param_1,param_2,param_3);
    }
    else {
      FUN_800450d8(param_1 + 0xc4);
      FUN_8005b3c0(param_1,param_2,param_3);
      FUN_800450d8(0);
    }
  }
  FUN_8005b5a4(param_1,param_2,1,0,param_3);
  if (((param_2 & 0x10) != 0) && (uVar2 = FUN_80082730(0x10), iVar1 = DAT_805710ec, uVar2 != 0)) {
    DAT_805710ec = 0;
    FUN_8003d790(0);
    puVar5 = DAT_8046adc4;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
      if (piVar3[0x1f] != 0) {
        (**(code **)(*piVar3 + 0x14))(piVar3,param_3);
      }
    }
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  }
  if ((param_2 & 0x10) != 0) {
    uVar2 = FUN_80082730(0x10);
    if (uVar2 != 0) {
      if (*(int *)(param_1 + 0x2c0) != 0) {
        if (*(int *)(param_1 + 700) != 0) {
          if (DAT_805710ec == 0) {
            FUN_8008bf14();
          }
          else {
            FUN_800450d8(param_1 + 0xc4);
            FUN_8008bf14();
            FUN_800450d8(0);
          }
          goto LAB_8005ad68;
        }
      }
      FUN_8008bf14();
    }
  }
LAB_8005ad68:
  if (((param_2 & 0x40) != 0) && (uVar2 = FUN_80082730(0x10), uVar2 != 0)) {
    FUN_800778d4(param_3);
  }
  return;
}
