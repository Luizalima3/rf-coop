// ===== 8007c5c4 FUN_8007c5c4 =====

undefined4 * FUN_8007c5c4(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 100);
  sVar2 = *(short *)(iVar4 + 6);
  if (sVar2 < 3) {
    *(short *)(iVar4 + 6) = sVar2 + 1;
    fVar3 = FLOAT_80572840;
    iVar4 = iVar4 + sVar2 * 8;
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    *puVar1 = 0;
    *(float *)(iVar4 + 0x1c) = fVar3;
    return puVar1;
  }
  return (undefined4 *)0x0;
}
