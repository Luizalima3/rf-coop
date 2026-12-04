// ===== 801618ec FUN_801618ec =====

void FUN_801618ec(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  
  fVar2 = FLOAT_80574af8;
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0xbc);
    fVar4 = (float)(&DAT_804a1a2c)[uVar3 * 0xd];
    fVar1 = FLOAT_80574af8 * (float)(&DAT_804a1a28)[uVar3 * 0xd];
    *(float *)(iVar5 + 0x10) = FLOAT_80574af8 * (float)(&DAT_804a1a24)[uVar3 * 0xd];
    *(float *)(iVar5 + 0x14) = fVar1;
    *(float *)(iVar5 + 0x18) = fVar2 * fVar4;
  }
  return;
}
