// ===== 800b0fec FUN_800b0fec =====

void FUN_800b0fec(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  *(uint *)(param_1 + 0x1628) =
       *(uint *)(param_1 + 0x1628) ^ *(uint *)(param_1 + 0x1628) & 1 << param_2;
  piVar1 = *(int **)(iVar2 + 0x164c);
  if (piVar1 != (int *)0x0) {
    FUN_80157e6c(piVar1);
    *(undefined4 *)(iVar2 + 0x164c) = 0;
  }
  return;
}
