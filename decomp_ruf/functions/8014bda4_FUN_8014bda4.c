// ===== 8014bda4 FUN_8014bda4 =====

uint FUN_8014bda4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8014bd7c(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8014bd6c(param_1,param_2);
    uVar2 = (-*(uint *)(iVar1 + 0x48) | *(uint *)(iVar1 + 0x48)) >> 0x1f;
  }
  return uVar2;
}
