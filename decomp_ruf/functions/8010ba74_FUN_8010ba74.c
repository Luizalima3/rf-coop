// ===== 8010ba74 FUN_8010ba74 =====

uint FUN_8010ba74(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2[1];
  iVar2 = *param_2;
  if ((int)uVar3 < 20000) {
    if ((int)uVar3 < 10000) {
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x14) = uVar3;
      iVar1 = FUN_8014d9a4(uVar3);
      uVar3 = countLeadingZeros(iVar2 - iVar1);
      uVar3 = uVar3 >> 5;
    }
    else {
      iVar2 = FUN_80097da4();
      *(uint *)(*(int *)(iVar2 + 0x1c) + 0x10) = uVar3;
      uVar3 = FUN_8014d8ac(uVar3 - 10000);
    }
  }
  else {
    iVar2 = FUN_80097da4();
    *(uint *)(*(int *)(iVar2 + 0x1c) + 0x10) = uVar3;
    uVar3 = FUN_8014d8ec(uVar3 - 20000);
  }
  return uVar3;
}
