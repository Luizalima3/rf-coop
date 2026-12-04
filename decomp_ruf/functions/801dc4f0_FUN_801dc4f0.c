// ===== 801dc4f0 FUN_801dc4f0 =====

void FUN_801dc4f0(float *param_1)

{
  uint uVar1;
  int iVar2;
  int local_28 [4];
  undefined4 local_18;
  
  uVar1 = FUN_8025bbd4();
  local_28[0] = DAT_8033c0b0;
  iVar2 = (int)uVar1 / 5 + ((int)uVar1 >> 0x1f);
  local_28[1] = DAT_8033c0b4;
  local_28[2] = DAT_8033c0b8;
  local_28[3] = DAT_8033c0bc;
  local_18 = DAT_8033c0c0;
  FUN_801dc4b4(local_28[uVar1 + (iVar2 - (iVar2 >> 0x1f)) * -5],param_1);
  return;
}
