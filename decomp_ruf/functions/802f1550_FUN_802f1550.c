// ===== 802f1550 FUN_802f1550 =====

void FUN_802f1550(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  FUN_8022c2b0();
  iVar3 = iVar1 + iVar2 * 0xc;
  if (*(int *)(iVar3 + 0xb4) == 0) {
    FUN_8022c2d8();
  }
  else {
    for (puVar4 = *(undefined4 **)(iVar3 + 0xb8); puVar4 != (undefined4 *)(iVar3 + 0xb8);
        puVar4 = (undefined4 *)*puVar4) {
      (**(code **)(puVar4[-1] + 0x10))(puVar4 + -1);
    }
    FUN_802deaf8((int *)(iVar3 + 0xb4));
    if (iVar2 == 1) {
      FUN_80243e78(0,0);
      *(undefined4 *)(iVar1 + 0xf8) = 0;
    }
    else if (iVar2 < 1) {
      if (-1 < iVar2) {
        FUN_80243e14(0,0);
        *(undefined4 *)(iVar1 + 0xf4) = 0;
      }
    }
    else if (iVar2 < 3) {
      FUN_80243edc(0,0);
      *(undefined4 *)(iVar1 + 0xfc) = 0;
    }
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}
