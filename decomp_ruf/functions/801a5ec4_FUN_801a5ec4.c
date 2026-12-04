// ===== 801a5ec4 FUN_801a5ec4 =====

void FUN_801a5ec4(double param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = FLOAT_80575868;
  iVar1 = (int)param_1;
  param_2[0x370] = 0;
  param_2[0x27] = param_2[0x27] & 0xfdffffff;
  param_2[0x378] = (int)fVar2;
  iVar3 = iVar1 / 10 + (iVar1 >> 0x1f);
  if (iVar1 + (iVar3 - (iVar3 >> 0x1f)) * -10 == 5) {
    FUN_801a2fdc(param_2,3);
  }
  return;
}
