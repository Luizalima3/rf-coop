// ===== 8013c7fc FUN_8013c7fc =====

undefined4 FUN_8013c7fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0x2e8;
  }
  else if (param_1 == 0) {
    if (*(int *)(iVar1 + 0xa48) == 0) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa48) + 0x74);
    }
  }
  else if (param_1 == 1) {
    if (iVar1 == -0x54c) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x5c0);
    }
  }
  else {
    iVar3 = 0;
    if (param_1 == 4) {
      iVar3 = iVar1 + 0x3f4;
    }
    else if (param_1 < 4) {
      if (param_1 == 2) {
        iVar3 = iVar1 + 0x29c;
      }
      else if (1 < param_1) {
        iVar3 = iVar1 + 0x4a0;
      }
    }
    else if (param_1 < 6) {
      iVar3 = iVar1 + 0x4a0;
    }
    if (iVar3 == 0) {
      uVar2 = 0x2e8;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + 0x74);
    }
  }
  return uVar2;
}
