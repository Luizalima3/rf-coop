// ===== 8010cff8 FUN_8010cff8 =====

undefined4 FUN_8010cff8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_8010ce84(DAT_805706e8,param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((piVar1[0x1d] < 0) && (iVar3 = (**(code **)(*piVar1 + 0xb0))(), iVar3 == 1)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
