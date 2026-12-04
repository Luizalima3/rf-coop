// ===== 80094dd4 FUN_80094dd4 =====

void FUN_80094dd4(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  piVar3 = *(int **)(param_1 + 0xc);
  puVar2[1] = piVar3;
  uVar1 = (int)piVar3 - (int)puVar2;
  *puVar2 = piVar3;
  puVar2[2] = 0;
  puVar2[3] = ((int)uVar1 >> 4) + (uint)((int)uVar1 < 0 && (uVar1 & 0xf) != 0) + -1;
  piVar3[1] = (int)puVar2;
  *piVar3 = (int)puVar2;
  piVar3[2] = 0;
  piVar3[3] = 0;
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  return;
}
