// ===== 8015ce8c FUN_8015ce8c =====

uint FUN_8015ce8c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_80096e1c(iVar1);
  if (uVar2 == 0) {
    piVar3 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar3);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      uVar2 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x490));
      uVar2 = uVar2 >> 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
