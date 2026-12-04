// ===== 8030247c FUN_8030247c =====

int FUN_8030247c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x28);
  piVar1 = (int *)FUN_8030e93c((uint)*(byte *)(iVar2 + 0x20),*(int *)(iVar2 + 0x24),iVar2);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *piVar1 + -1;
  }
  return iVar2;
}
