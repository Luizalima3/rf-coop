// ===== 800f1804 FUN_800f1804 =====

void FUN_800f1804(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar2 = FUN_800b1048(iVar3,1);
  if (uVar2 == 0) {
    fVar1 = *(float *)(iVar3 + 0xd50);
  }
  else {
    fVar1 = *(float *)(iVar3 + 0xd50) * FLOAT_80573afc;
  }
  *(float *)(*(int *)(param_1 + 0x18) + 0xd50) = (float)(DOUBLE_80573b38 * (double)fVar1);
  return;
}
