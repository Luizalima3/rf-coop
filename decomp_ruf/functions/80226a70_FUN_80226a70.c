// ===== 80226a70 FUN_80226a70 =====

void FUN_80226a70(int *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar2 = param_1[5];
    if (iVar2 == 0) {
      iRam80571494 = param_1[4];
    }
    else {
      *(int *)(iVar2 + 0x10) = param_1[4];
    }
    if (param_1[4] == 0) {
      DAT_80571490 = iVar2;
      if (iVar2 != 0) {
        lVar3 = FUN_802302bc();
        uVar1 = *(int *)(iVar2 + 8) -
                ((uint)(*(uint *)(iVar2 + 0xc) < (uint)lVar3) + (int)((ulonglong)lVar3 >> 0x20)) ^
                0x80000000;
        if (uVar1 < 0x80000000) {
          FUN_80225098();
        }
        else if (uVar1 < (*(uint *)(iVar2 + 0xc) - (uint)lVar3 < 0x80000000) + 0x80000000) {
          FUN_80225098();
        }
        else {
          FUN_80225098();
        }
      }
    }
    else {
      *(int *)(param_1[4] + 0x14) = iVar2;
    }
    *param_1 = 0;
    FUN_8022c2d8();
  }
  return;
}
