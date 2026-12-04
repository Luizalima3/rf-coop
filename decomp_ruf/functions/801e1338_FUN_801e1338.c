// ===== 801e1338 FUN_801e1338 =====

void FUN_801e1338(undefined4 *param_1)

{
  uint uVar1;
  int local_18 [5];
  
  local_18[0] = DAT_80576230;
  local_18[1] = DAT_80576234;
  uVar1 = FUN_8025bbd4();
  FUN_801dc4b4(local_18[uVar1 & 1],(float *)0x0);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,6,1,0);
  return;
}
