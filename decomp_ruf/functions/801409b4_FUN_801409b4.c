// ===== 801409b4 FUN_801409b4 =====

undefined4 FUN_801409b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_800da160(param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  iVar1 = FUN_8013ec7c(-0x7fb951c0,0,0);
  FUN_80035740(uVar2,iVar1,0);
  return *(undefined4 *)(param_1 + 0x78);
}
