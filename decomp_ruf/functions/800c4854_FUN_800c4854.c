// ===== 800c4854 FUN_800c4854 =====

undefined4 FUN_800c4854(int *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  bVar1 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar2 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else if (param_1[0x2ad] == 0xb) {
    iVar4 = (**(code **)(*param_1 + 0x94))(param_1);
    if (iVar4 == 0) {
      if ((((DAT_805711ec == 0) && (uVar2 = countLeadingZeros(DAT_80571188 & 2), uVar2 >> 5 != 0))
          && ((param_1[0xa4] == 0 || (param_1[0xa4] == 1)))) && (param_1[0x292] != 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
