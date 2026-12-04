// ===== 801909dc FUN_801909dc =====

void FUN_801909dc(int *param_1)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 uVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x31] != 0) {
    pfVar2 = (float *)FUN_80100d88((int *)param_1[1]);
    pfVar3 = (float *)FUN_80100d88((int *)param_1[2]);
    iVar1 = *param_1;
    if (iVar1 < 2) {
      local_28 = *pfVar3;
      local_24 = pfVar3[1];
      local_20 = pfVar3[2];
    }
    else {
      local_20 = pfVar3[2];
      local_28 = ((*pfVar2 - *pfVar3) /
                 ((float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - DOUBLE_805753a0) -
                 FLOAT_80575398)) *
                 (float)((double)(CONCAT44(0x43300000,param_1[0x30]) ^ 0x80000000) - DOUBLE_805753a0
                        ) + *pfVar3;
      local_24 = ((pfVar2[1] - pfVar3[1]) /
                 ((float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - DOUBLE_805753a0) -
                 FLOAT_80575398)) *
                 (float)((double)(CONCAT44(0x43300000,param_1[0x30]) ^ 0x80000000) - DOUBLE_805753a0
                        ) + pfVar3[1];
    }
    iVar1 = *(int *)(param_1[3] + 0x10);
    *(float *)(iVar1 + 0x2c) = local_28;
    *(float *)(iVar1 + 0x30) = local_24;
    *(float *)(iVar1 + 0x34) = local_20;
    uVar4 = FUN_801010c4((int *)param_1[1]);
    *(byte *)(iVar1 + 0xbb) = *(byte *)(iVar1 + 0xbb) & 0xfd | 2;
    *(undefined1 *)(iVar1 + 0xb8) = uVar4;
    FUN_800fe6e4((int *)param_1[3]);
  }
  return;
}
