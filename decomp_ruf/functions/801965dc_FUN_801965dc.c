// ===== 801965dc FUN_801965dc =====

byte FUN_801965dc(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = (uint)((FLOAT_805754bc * *(float *)(param_1 + 0x524) + *(float *)(param_1 + 0x518)) *
                FLOAT_805754c0);
  uVar2 = (uint)(-(FLOAT_805754bc * *(float *)(param_1 + 0x528) - *(float *)(param_1 + 0x51c)) *
                FLOAT_805754c0);
  iVar4 = (int)uVar1 >> 0x1f;
  uVar6 = (iVar4 * 8 | uVar1 * 0x20000000 + iVar4 >> 0x1d) - iVar4;
  iVar4 = (int)uVar2 >> 0x1f;
  iVar4 = uVar6 + ((iVar4 * 8 | uVar2 * 0x20000000 + iVar4 >> 0x1d) - iVar4) * 8;
  iVar5 = **(int **)(*(int *)(*(int *)(param_1 + 0x788) + 8) + 0x14) +
          (int)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80575498) *
                *(float *)(param_1 + 0x118) * FLOAT_805754c0 +
               (float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) - DOUBLE_80575498)) * 0x20;
  if ((uVar6 & 1 ^ uVar6 >> 0x1f) == uVar6 >> 0x1f) {
    bVar3 = *(byte *)(iVar5 + iVar4);
  }
  else {
    bVar3 = *(byte *)(iVar5 + iVar4) >> 4;
  }
  return bVar3 & 0xf;
}
