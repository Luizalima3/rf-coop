// ===== 80161ef0 FUN_80161ef0 =====

void FUN_80161ef0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(float *)(param_1 + 0xc0) = *param_2;
    fVar5 = FLOAT_80574afc;
    *(float *)(param_1 + 0xc4) = param_2[1];
    *(float *)(param_1 + 200) = param_2[2];
    fVar1 = *param_2;
    fVar2 = (float)(&DAT_804a1a18)[(uint)*(ushort *)(param_1 + 0xbc) * 0xd];
    fVar3 = param_2[1];
    *param_2 = fVar1 + fVar2;
    fVar4 = (float)(&DAT_804a1a1c)[(uint)*(ushort *)(param_1 + 0xbc) * 0xd];
    param_2[1] = fVar3 + fVar4;
    iVar6 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar6 + 4) = fVar1 + fVar2;
    *(float *)(iVar6 + 8) = fVar3 + fVar4;
    *(float *)(iVar6 + 0xc) = fVar5;
    FUN_801618ec(param_1);
    FUN_8016182c(param_1);
  }
  return;
}
