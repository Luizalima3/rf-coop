// ===== 80134004 FUN_80134004 =====

void FUN_80134004(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  
  iVar3 = param_2[2];
  uVar6 = *param_2;
  iVar2 = iVar3 - param_4;
  *(undefined1 *)(param_3 + 0x1a) = 1;
  *(short *)(param_3 + 0x18) = (short)uVar6;
  *(undefined1 *)(param_3 + 0x1b) = 1;
  *(undefined2 *)(param_3 + 0x1c) = 0x2e8;
  *(undefined1 *)(param_3 + 0x1e) = 1;
  *(undefined1 *)(param_3 + 0x1f) = 1;
  *(char *)(param_3 + 0x24) = (char)iVar3;
  if (iVar2 < 0x15) {
    if (iVar2 < 0x10) {
      if (iVar2 < 0xb) {
        if (iVar2 < 6) {
          if (iVar2 < 1) {
            *(undefined4 *)(param_3 + 0x20) = 100;
          }
          else {
            *(undefined4 *)(param_3 + 0x20) = 0x32;
          }
        }
        else {
          *(undefined4 *)(param_3 + 0x20) = 0x28;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x20) = 0x1e;
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x20) = 0x14;
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  bVar1 = false;
  iVar3 = param_2[1] + 0x1ce;
  if ((0x1cd < iVar3) && (iVar3 < 0x1f8)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = countLeadingZeros((byte)(&DAT_80499134)[param_2[1]] - 1);
    uVar4 = uVar4 >> 5;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -0x32;
  }
  if (*(int *)(param_3 + 0x20) < 0) {
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  iVar3 = param_2[1];
  bVar1 = false;
  *(char *)(param_3 + 0x25) = (char)iVar2;
  iVar2 = iVar3 + 0x1ce;
  if ((0x1cd < iVar2) && (iVar2 < 0x1f8)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = countLeadingZeros((byte)(&DAT_80499134)[iVar3] - 1);
    uVar5 = (undefined1)(uVar4 >> 5);
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(param_3 + 0x26) = uVar5;
  if (*(int *)(param_3 + 0x20) == 0) {
    FUN_8010a75c(-0x7fb46260,0x1b);
    return;
  }
  FUN_8010a75c(-0x7fb46260,0xd);
  return;
}
