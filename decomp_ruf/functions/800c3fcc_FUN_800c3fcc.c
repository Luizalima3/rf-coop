// ===== 800c3fcc FUN_800c3fcc =====

undefined4 FUN_800c3fcc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar3 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar4 = 0;
  }
  else if (*(int *)(param_1 + 0xab4) == 0xb) {
    if ((DAT_805711ec == 0) &&
       ((((iVar2 = *(int *)(param_1 + 0x290), iVar2 == 0 || (iVar2 == 1)) || (iVar2 == 0x11)) ||
        (iVar2 == 0x12)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
