// ===== 801eacf8 FUN_801eacf8 =====

byte FUN_801eacf8(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (int)*(float *)(param_1 + 0x234);
  iVar4 = (int)*(float *)(param_1 + 0x238);
  iVar2 = iVar3 >> 0x1f;
  uVar5 = (iVar2 * 8 | (uint)(iVar3 * 0x20000000 + iVar2) >> 0x1d) - iVar2;
  iVar3 = iVar4 >> 0x1f;
  iVar3 = uVar5 + ((iVar3 * 8 | (uint)(iVar4 * 0x20000000 + iVar3) >> 0x1d) - iVar3) * 8;
  iVar4 = **(int **)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x14) +
          (int)((float)((double)CONCAT44(0x43300000,
                                         (int)((FLOAT_80576434 * *(float *)(param_1 + 0x244) +
                                               (*(float *)(param_1 + 0x238) -
                                               *(float *)(param_1 + 0x1a4))) * FLOAT_805763bc) ^
                                         0x80000000) - DOUBLE_805763e8) *
                *(float *)(param_1 + 0x1ac) * FLOAT_805763bc +
               (float)((double)CONCAT44(0x43300000,
                                        (int)((FLOAT_80576430 * *(float *)(param_1 + 0x240) +
                                              (*(float *)(param_1 + 0x234) -
                                              *(float *)(param_1 + 0x1a0))) * FLOAT_805763bc) ^
                                        0x80000000) - DOUBLE_805763e8)) * 0x20;
  if ((uVar5 & 1 ^ uVar5 >> 0x1f) == uVar5 >> 0x1f) {
    bVar1 = *(byte *)(iVar4 + iVar3);
  }
  else {
    bVar1 = *(byte *)(iVar4 + iVar3) >> 4;
  }
  return bVar1 & 0xf;
}
