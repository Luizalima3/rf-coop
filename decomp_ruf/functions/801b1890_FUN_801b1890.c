// ===== 801b1890 FUN_801b1890 =====

undefined4 FUN_801b1890(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  FUN_801a0d34(param_1);
  uVar1 = FUN_801b2e30((int)param_1);
  if (uVar1 != 0) {
    uVar1 = *(uint *)(&DAT_8033b430 + (param_1[2] * 2 + 1) * 4);
    param_1[0x1c2] = *(uint *)(&DAT_8033b430 + param_1[2] * 8);
    param_1[0x1c1] = uVar1;
  }
  FUN_8011f6bc(&DAT_804b9e80,1);
  uVar2 = FUN_8010a5d0(-0x7fb46260);
  local_18 = DAT_80372424;
  local_14 = DAT_80372428;
  local_10 = PTR_FUN_8037242c;
  FUN_801b2594((int)param_1,&local_18,uVar2);
  return 1;
}
