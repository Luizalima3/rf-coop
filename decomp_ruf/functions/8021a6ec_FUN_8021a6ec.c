// ===== 8021a6ec FUN_8021a6ec =====

uint FUN_8021a6ec(int param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar1 = (ushort *)FUN_8021a650(param_1,param_2);
    uVar2 = (uint)*puVar1;
  }
  return uVar2;
}
