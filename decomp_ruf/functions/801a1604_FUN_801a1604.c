// ===== 801a1604 FUN_801a1604 =====

void FUN_801a1604(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar4;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  local_10 = FLOAT_80575868;
  local_14 = FLOAT_80575868;
  local_18 = FLOAT_80575868;
  bVar4 = FUN_801e87c8(param_1,*(int *)(param_1 + 0x70),0x1d,&local_18);
  if (bVar4) {
    *(float *)(param_1 + 0x84) = local_18;
    *(float *)(param_1 + 0x88) = local_14;
    *(float *)(param_1 + 0x8c) = local_10;
    *(float *)(param_1 + 4) = local_18;
    *(float *)(param_1 + 8) = local_14;
    *(float *)(param_1 + 0xc) = local_10;
  }
  FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  fVar2 = FLOAT_8057588c;
  fVar1 = FLOAT_80575888;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(float *)(&DAT_803d1aa0 + iVar3) = FLOAT_80575884;
  *(float *)(&DAT_803d1a98 + iVar3) = fVar1;
  *(float *)(&DAT_803d1a9c + iVar3) = fVar2;
  *(undefined4 *)(param_1 + 0xf68) = 1;
  return;
}
