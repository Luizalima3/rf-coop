// ===== 8030243c FUN_8030243c =====

undefined4 FUN_8030243c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x28);
  puVar1 = (undefined4 *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14),iVar3);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}
