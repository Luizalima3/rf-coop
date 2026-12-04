// ===== 8008d9dc FUN_8008d9dc =====

void FUN_8008d9dc(int *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 & 1) != 0) {
    iVar3 = *param_1;
    iVar3 = FUN_8008dbc4((uint)*(byte *)(iVar3 + 1),(uint)*(byte *)(iVar3 + 2),
                         (uint)*(byte *)(iVar3 + 3));
    bVar1 = false;
    if ((iVar3 - 0x96U < 0x16) && ((1 << iVar3 - 0x96U & 0x2c000bU) != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_8008fa20((int)param_1);
    }
    else {
      FUN_8008fbf4((int)param_1);
    }
    iVar4 = param_1[1];
    if (iVar4 == 0) {
      if (iVar3 == -1) {
        param_1[2] = 0;
      }
      else {
        iVar4 = FUN_800916ac(-0x7fb8e130,iVar3,0);
        param_1[1] = iVar4;
        param_1[2] = 1;
      }
    }
    else if (iVar3 == -1) {
      if (-1 < param_1[0x23]) {
        FUN_800917b8(&DAT_80471ed0,iVar4);
        param_1[1] = 0;
      }
      param_1[2] = 0;
    }
    else {
      if (-1 < param_1[0x23]) {
        iVar4 = FUN_800916ac(-0x7fb8e130,iVar3,iVar4);
        param_1[1] = iVar4;
      }
      param_1[2] = 1;
    }
    if (-1 < param_1[0x23]) {
      if (param_1[2] != 0) {
        uVar2 = FUN_8008d1b4(iVar3);
        *(char *)(*param_1 + 6) = (char)uVar2;
      }
    }
    param_1[0x23] = param_1[0x23] | 0x80000000;
  }
  if ((param_2 & 2) != 0) {
    if (param_1[0x12] == 0) {
      iVar3 = FUN_800916ac(-0x7fb8e130,*(byte *)*param_1 + 0xb9,0);
      param_1[0x12] = iVar3;
      param_1[0x13] = 1;
    }
    else if (-1 < (int)(param_1[0x23] << 1 | (uint)param_1[0x23] >> 0x1f)) {
      iVar3 = FUN_800916ac(-0x7fb8e130,*(byte *)*param_1 + 0xb9,param_1[0x12]);
      param_1[0x12] = iVar3;
    }
    param_1[0x23] = param_1[0x23] | 0x40000000;
  }
  return;
}
