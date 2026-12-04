// ===== 801cd018 FUN_801cd018 =====

bool FUN_801cd018(int param_1)

{
  double dVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575ed0;
  dVar1 = DOUBLE_80575ec8;
  iVar3 = *(int *)(param_1 + 0xd18) + 1;
  *(int *)(param_1 + 0xd18) = iVar3;
  return fVar2 <= (float)((double)CONCAT44(0x43300000,iVar3) - dVar1);
}
